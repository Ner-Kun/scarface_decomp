// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionDecloneSharedIntSafely.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionDecloneSharedIntSafely::vfunc_06 (0x0052CBE0, 48 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionDecloneSharedIntSafely::vfunc_07 (Proto 0x00105820), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionDecloneSharedIntSafely::vfunc_06 (Proto 0x0052CBE0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

struct Field0C
{
    void sub_0052C310();
    bool sub_0052C4A0();
};

struct Object
{
    void sub_004FA300();
};

class AIActionDecloneSharedIntSafely
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

int AIActionDecloneSharedIntSafely::vfunc_06()
{
    if (m_Field0C.sub_0052C4A0()) {
        ((Object*)m_Field08->sub_00574010())->sub_004FA300();
        m_Field0C.sub_0052C310();
    }
    return 1;
}

// ============================================================================
// [VERIFIED] AIActionDecloneSharedIntSafely::vfunc_00 (0x0052D650, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionDecloneSharedIntSafely::vfunc_00 (0x0052D650, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D670(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionDecloneSharedIntSafely
{
public:
    virtual AIActionDecloneSharedIntSafely* vfunc_00(int a1);
};

AIActionDecloneSharedIntSafely* AIActionDecloneSharedIntSafely::vfunc_00(int a1)
{
    sub_0052D670();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

