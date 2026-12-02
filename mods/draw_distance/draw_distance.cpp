// draw_distance.cpp: a small plug-in (.asi) for Scarface: The World Is Yours, PC version 1.00.2 (US).
//
// The game draws a world object up to a distance that depends on the object's size. Three distances are kept
// in memory (for objects about 0.6, 1 and 20 metres tall; sizes in between get a distance in between). The
// game's own function at 0x0046EC70 sets them from the "DrawDistance" setting:
//
//      setting 0:  15,  40, 150 metres        setting 1:  50,  65, 250        setting 2:  70,  80, 250
//
// This plug-in replaces whichever of those three stock sets it finds with the values from draw_distance.ini.
// It changes no code and hooks nothing: it only writes three numbers the game already keeps as data.
//
// Not part of the decompilation and not checked by the project's portal. Not tested in the game yet.
// Addresses and stock values come from functions of the decompilation that match the game byte for byte:
// 0x0046EC70 (the three distances) and 0x00464000 / 0x00457550 / 0x00457560 around it. See README.md.
//
// Build as a 32-bit DLL and name it draw_distance.asi (see README.md). Plain C++, Win32 only.

extern "C" {
    typedef void* HANDLE;
    typedef int BOOL;
    typedef unsigned long DWORD;
    struct MEMORY_BASIC_INFORMATION {
        void* BaseAddress; void* AllocationBase; DWORD AllocationProtect; unsigned int RegionSize;
        DWORD State; DWORD Protect; DWORD Type;
    };
    __declspec(dllimport) HANDLE __stdcall CreateThread(void* security, unsigned int stack, DWORD (__stdcall* start)(void*), void* parameter, DWORD flags, DWORD* id);
    __declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE handle);
    __declspec(dllimport) void __stdcall Sleep(DWORD milliseconds);
    __declspec(dllimport) unsigned int __stdcall VirtualQuery(const void* address, MEMORY_BASIC_INFORMATION* info, unsigned int size);
    __declspec(dllimport) DWORD __stdcall GetModuleFileNameA(void* module, char* name, DWORD size);
    __declspec(dllimport) DWORD __stdcall GetPrivateProfileStringA(const char* section, const char* key, const char* fallback, char* out, DWORD size, const char* file);
    __declspec(dllimport) BOOL __stdcall DisableThreadLibraryCalls(void* module);
    double __cdecl atof(const char* text);
}

namespace {

const DWORD MEM_COMMIT_ = 0x1000;
const DWORD PAGE_READWRITE_ = 0x04;
const DWORD PAGE_WRITECOPY_ = 0x08;

// Where the PC game (1.00.2) keeps the tables. Both are plain data.
float* const kSizes = (float*)0x007C0760;       // 0.6, 1, 20: the object sizes the three distances belong to
float* const kDistances = (float*)0x007C076C;   // the three distances the game's 0x0046EC70 writes

const float kStockSizes[3] = { 0.6f, 1.0f, 20.0f };
const float kStock[3][3] = {
    { 15.0f, 40.0f, 150.0f },    // DrawDistance = 0
    { 50.0f, 65.0f, 250.0f },    // DrawDistance = 1
    { 70.0f, 80.0f, 250.0f },    // DrawDistance = 2
};

float gWanted[3] = { 200.0f, 300.0f, 800.0f };

// Traffic and pedestrians. The game's spawn manager (made by 0x004EC520, kept at 0x00822AF8) owns one small
// "range" object per kind. In a range: +0x0C near distance, +0x10 far distance, +0x14 a third value.
// 0x004E8CE0 works the distances in use (+0x18, +0x1C) out from those two every update, and 0x004E8D60
// tests a position against the far one. The values below are the ones 0x004EC520 stores.
void*** const kSpawnManager = (void***)0x00822AF8;
struct Range { float centre[3]; float nearDistance; float farDistance; float third; float nearNow; float farNow; };
struct Kind { const char* key; unsigned int offset; float stockNear; float stockFar; float stockThird; float wantedNear; float wantedFar; };
Kind gKinds[2] = {
    { "Pedestrians", 0x64, 40.0f, 70.0f, 10.0f, 40.0f, 70.0f },
    { "Cars",        0x68, 80.0f, 85.0f, 35.0f, 80.0f, 85.0f },
};
void* gModule = 0;

bool Same(const float* a, const float* b)
{
    return a[0] == b[0] && a[1] == b[1] && a[2] == b[2];
}

// True when the six floats at the two addresses can be read and written in this process.
bool TablesAreThere()
{
    MEMORY_BASIC_INFORMATION info;
    if (VirtualQuery(kSizes, &info, sizeof(info)) != sizeof(info)) {
        return false;
    }
    if (info.State != MEM_COMMIT_ || (info.Protect != PAGE_READWRITE_ && info.Protect != PAGE_WRITECOPY_)) {
        return false;
    }
    const char* end = (const char*)info.BaseAddress + info.RegionSize;
    return (const char*)(kDistances + 3) <= end;
}

bool Readable(const void* address, unsigned int bytes)
{
    MEMORY_BASIC_INFORMATION info;
    if (!address || VirtualQuery(address, &info, sizeof(info)) != sizeof(info)) {
        return false;
    }
    if (info.State != MEM_COMMIT_ || (info.Protect != PAGE_READWRITE_ && info.Protect != PAGE_WRITECOPY_)) {
        return false;
    }
    return (const char*)address + bytes <= (const char*)info.BaseAddress + info.RegionSize;
}

// Replaces the near and far distance of one kind, only while the range still holds the game's own values.
void SetRange(const Kind& kind)
{
    if (kind.wantedNear == kind.stockNear && kind.wantedFar == kind.stockFar) {
        return;
    }
    if (!Readable(kSpawnManager, 4)) {
        return;
    }
    char* manager = (char*)*kSpawnManager;
    if (!Readable(manager, 0x3D8)) {
        return;
    }
    Range* range = *(Range**)(manager + kind.offset);
    if (!Readable(range, sizeof(Range))) {
        return;
    }
    if (range->nearDistance == kind.stockNear && range->farDistance == kind.stockFar && range->third == kind.stockThird) {
        range->nearDistance = kind.wantedNear;
        range->farDistance = kind.wantedFar;
    }
}

float ReadValue(const char* file, const char* section, const char* key, float fallback, float low, float high);

float ReadSetting(const char* file, const char* key, float fallback)
{
    return ReadValue(file, "DrawDistance", key, fallback, 15.0f, 5000.0f);
}

float ReadValue(const char* file, const char* section, const char* key, float fallback, float low, float high)
{
    char text[32];
    GetPrivateProfileStringA(section, key, "", text, sizeof(text), file);
    if (!text[0]) {
        return fallback;
    }
    float value = (float)atof(text);
    if (value < low || value > high) {      // nothing below the game's own value, nothing absurd
        return fallback;
    }
    return value;
}

void ReadIni()
{
    char path[520];
    DWORD length = GetModuleFileNameA(gModule, path, sizeof(path) - 1);
    if (length < 5 || length >= sizeof(path) - 1) {
        return;
    }
    path[length - 3] = 'i';     // draw_distance.asi -> draw_distance.ini, beside the plug-in
    path[length - 2] = 'n';
    path[length - 1] = 'i';
    gWanted[0] = ReadSetting(path, "Small", gWanted[0]);
    gWanted[1] = ReadSetting(path, "Medium", gWanted[1]);
    gWanted[2] = ReadSetting(path, "Large", gWanted[2]);
    for (int i = 0; i < 2; i++) {
        Kind& kind = gKinds[i];
        kind.wantedNear = ReadValue(path, kind.key, "Near", kind.stockNear, kind.stockNear, 1000.0f);
        kind.wantedFar = ReadValue(path, kind.key, "Far", kind.stockFar, kind.stockFar, 1000.0f);
        if (kind.wantedFar < kind.wantedNear + 5.0f) {      // keep the game's own gap as the smallest
            kind.wantedFar = kind.wantedNear + 5.0f;
        }
    }
}

DWORD __stdcall Run(void*)
{
    // Only this build: the size table must hold the game's own three sizes.
    if (!TablesAreThere() || !Same(kSizes, kStockSizes)) {
        return 0;
    }
    ReadIni();
    // The game copies a distance into each object when the object is set up, so a stock set must not
    // stay in the table for long: look every 5 ms for the first minute (start-up and the first load),
    // then every 100 ms.
    for (unsigned int polls = 0;; polls++) {
        // The game writes one of its three stock sets whenever the DrawDistance setting changes;
        // replace a stock set when it shows up, leave our own alone, stop on anything else.
        if (Same(kDistances, kStock[0]) || Same(kDistances, kStock[1]) || Same(kDistances, kStock[2])) {
            kDistances[0] = gWanted[0];
            kDistances[1] = gWanted[1];
            kDistances[2] = gWanted[2];
        } else if (!Same(kDistances, gWanted)) {
            return 0;
        }
        if (polls % 20 == 0) {      // the spawn manager is made during loading: keep looking
            SetRange(gKinds[0]);
            SetRange(gKinds[1]);
        }
        Sleep(polls < 12000 ? 5 : 100);
    }
}

}   // namespace

extern "C" BOOL __stdcall DllMain(void* module, DWORD reason, void*)
{
    if (reason == 1) {      // DLL_PROCESS_ATTACH
        gModule = module;
        DisableThreadLibraryCalls(module);
        HANDLE thread = CreateThread(0, 0, Run, 0, 0, 0);
        if (thread) {
            CloseHandle(thread);
        }
    }
    return 1;
}
