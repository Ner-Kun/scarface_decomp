// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/NISDriveWorldStreamerAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_03 (0x00180E80, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISCharacterDamageAction::vfunc_03 (0x0017F0B0), which was matched first;
// its addresses and names were swapped for this function's.
// NISDriveWorldStreamerAction::vfunc_03 (0x00180E80, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003B63CC[];
extern "C" void __cdecl sub_00027600(int);

class NISDriveWorldStreamerAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISDriveWorldStreamerAction* vfunc_03(int a1);
    void sub_000217F0();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

NISDriveWorldStreamerAction* NISDriveWorldStreamerAction::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field08;
    *(int*)this = (int)DAT_003B63CC;
    if (m_Field08) {
        ((Object*)t1)->vfunc_01();
        m_Field08 = 0;
    }
    sub_000217F0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_07 (0x00180EC0, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Cutscene world streamer action: turns world streaming for the current area on or off depending on its flag; returns false.
// ============================================================================
// bin: xb
// va: 0x00180EC0
// what: Cutscene world streamer action: turns world streaming for the current area on or off depending on its flag; returns false.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A218;
extern "C" int __cdecl sub_00090940(...);
extern "C" int __cdecl sub_00091210(...);
struct C_002bf820 { int sub_002BF820(); };

extern "C" bool __fastcall sub_00180EC0(char* value, int unused, int unused2)
{
    int ptr = (int)((C_002bf820*)DAT_0048A218)->sub_002BF820();
    if (*(unsigned char*)((char*)*(int*)((char*)(int)value + 8) + 0x14) != 0) {
        sub_00091210((unsigned int)*(int*)((char*)ptr + 0x10));
        return (bool)false;
    }
    sub_00090940((unsigned int)*(int*)((char*)ptr + 0x10));
    return (bool)false;
}

