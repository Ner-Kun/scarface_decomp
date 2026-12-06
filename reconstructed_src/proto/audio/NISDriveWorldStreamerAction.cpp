// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/NISDriveWorldStreamerAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_03 (0x0015F980, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISCharacterDamageAction::vfunc_03 (0x0017F0B0), which was matched first;
// its addresses and names were swapped for this function's.
// NISDriveWorldStreamerAction::vfunc_03 (0x0015F980, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_00393F94[];
extern "C" void __cdecl sub_00025160(int);

class NISDriveWorldStreamerAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISDriveWorldStreamerAction* vfunc_03(int a1);
    void sub_0001F600();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

NISDriveWorldStreamerAction* NISDriveWorldStreamerAction::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field08;
    *(int*)this = (int)DAT_00393F94;
    if (m_Field08) {
        ((Object*)t1)->vfunc_01();
        m_Field08 = 0;
    }
    sub_0001F600();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_06 (0x0015F9C0, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts or stops the world streamer driving for the cutscene, depending on a flag in its settings; returns false.
// ============================================================================
// bin: proto
// va: 0x0015F9C0
// what: Starts or stops the world streamer driving for the cutscene, depending on a flag in its settings; returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00085630(...);
extern "C" int __cdecl sub_00085E90(...);
struct C_00133750 { int sub_00133750(); };
struct C_00133790 { int sub_00133790(); };

extern "C" bool __fastcall sub_0015F9C0(char* value, int unused, int unused2)
{
    int ptr = (int)((C_00133790*)(int)((C_00133750*)(int)value)->sub_00133750())->sub_00133790();
    if (*(unsigned char*)((char*)*(int*)((char*)(int)value + 8) + 0x14) != 0) {
        sub_00085E90((unsigned int)*(int*)((char*)ptr + 0x10));
        return (bool)false;
    }
    sub_00085630((unsigned int)*(int*)((char*)ptr + 0x10));
    return (bool)false;
}

