// verify: python portal/verify.py reports/to_submit/xb_002557F0.cpp --va 0x002557F0 --bin xb --match 'sub_002557F0@Class_002557F0'
// bin: xb
// va: 0x002557F0
// what: Starts Pure3D on the Xbox: makes the PDDI device, display and render context, wraps them in the platform's context and publishes its parts in globals.
// unit: pure3d platform (platform\xbox\platform.cpp)
// tool: Claude Fable 5.2 (from the bytes)

// pure3d report (shared, WO7): sub_00250F80(message, file, line), pushed line first; returns true when the
// debugger should stop. The break is the one inline-assembly form the policy allows (founder ruling Q132).
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define P3DASSERT(cond, msg, file, line) do { if (!(cond) && sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define P3DREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define PLATFORM_CPP "\\scarface\\sdks\\atg\\runtime\\code\\pure3d\\platform\\xbox\\platform.cpp"

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void __cdecl sub_002A9290(const char* format, ...);   // a debug print, empty in this build

// What a PDDI library says about itself.
struct pddiLibInfo
{
    int m_VersionMajor;          // +0x00
    int m_VersionMinor;          // +0x04
    int m_Build;                 // +0x08
    int m_Field0C;               // +0x0C
    char m_Description[0x100];   // +0x10
};

class pddiDisplay
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(void* init);                      // +0x14: sets the display up
};

class pddiRenderContext;

class pddiDevice
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(pddiLibInfo* info);               // +0x10
    virtual void vfunc_05(); virtual void vfunc_06();
    virtual pddiDisplay* vfunc_07(int a1);                  // +0x1C: a new display
    virtual pddiRenderContext* vfunc_08(pddiDisplay* display);   // +0x20: a new render context
};

extern "C" int __cdecl sub_00292560(int versionMajor, int versionMinor, pddiDevice** device);   // makes the PDDI device
extern "C" void __cdecl sub_00292270(pddiDevice* device);
extern "C" void __cdecl sub_00292220(void);

namespace pure3d {

// The platform's context: 0xF8 bytes (no type information here; named by its constructor).
class Class_00255960
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    Class_00255960(pddiDevice* device, pddiDisplay* display, pddiRenderContext* context);   // 0x255960
    void sub_002A9290();                 // empty in this build
    void* sub_00255B20(int a1);
    char m_pad00[0xE0];
    void* m_FieldE0;                     // +0xE0
    void* m_FieldE4;                     // +0xE4
    void* m_FieldE8;                     // +0xE8
    char m_padEC[0x0C];
};

}

extern "C" pure3d::Class_00255960* DAT_00492F0C;
extern "C" void* DAT_00492F04;
extern "C" void* DAT_00492F00;
extern "C" void* DAT_00492EF8;
extern "C" void* DAT_00492EFC;

namespace pure3d {

// The platform object (its unit is platform.cpp; no type information).
class Class_002557F0
{
public:
    Class_00255960* sub_002557F0(void* init);
    Class_00255960* m_Context;           // +0x00
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
Class_00255960* Class_002557F0::sub_002557F0(void* init)
{
    sub_002A9290("Pure3D v%s, released %s\n", "3.24", "5-April-2005");
    pddiDevice* device;
    int result = sub_00292560(0x12, 0xB, &device);
    if (result != 1)
    {
        if (result == 0x64)
            P3DREPORT("Cannot initialize PDDI library due to an incorrect version.", PLATFORM_CPP, 0x53);
        else
            P3DREPORT("Cannot initialize PDDI library, unknown error.", PLATFORM_CPP, 0x57);
    }
    sub_00292270(device);
    pddiDisplay* display = device->vfunc_07(0);
    display->vfunc_05(init);
    pddiRenderContext* context = device->vfunc_08(display);
    P3DASSERT(context != 0, "context != NULL", PLATFORM_CPP, 0x62);
    pddiLibInfo info;
    device->vfunc_04(&info);
    sub_002A9290("Context created: PDDI v%d.%d (build %d), '%s'\n", info.m_VersionMajor, info.m_VersionMinor, info.m_Build, info.m_Description);
    m_Context = new Class_00255960(device, display, context);
    m_Context->sub_002A9290();
    Class_00255960* platformContext = m_Context;
    DAT_00492F0C = platformContext;
    DAT_00492F04 = platformContext->sub_00255B20(0);
    DAT_00492F00 = platformContext->m_FieldE4;
    DAT_00492EF8 = platformContext->m_FieldE0;
    DAT_00492EFC = platformContext->m_FieldE8;
    sub_00292220();
    return m_Context;
}

}
