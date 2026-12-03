// verify: python portal/verify.py reports/to_submit/pc_006DBED0.cpp --va 0x006DBED0 --bin pc
// bin: pc
// va: 0x006DBED0
// what: Counts one more user of the time system; the first one stores the performance-counter frequency.
// unit: the 2003 unit radcore/src/radtime/time.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __cdecl radTimeInitialize(void)`.

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* count);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* frequency);
extern "C" int DAT_00859E20;
extern "C" unsigned __int64 DAT_00859E28;

void radTimeInitialize()
{
    DAT_00859E20++;
    if (DAT_00859E20 == 1)
    {
        __int64 frequency;
        QueryPerformanceFrequency(&frequency);
        DAT_00859E28 = frequency;
    }
}
