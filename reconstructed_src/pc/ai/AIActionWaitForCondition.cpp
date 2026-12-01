// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionWaitForCondition.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionWaitForCondition::vfunc_05 (0x0052D1F0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionWaitForCondition::vfunc_06 (Proto 0x00105C80), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionWaitForCondition::vfunc_05 (Proto 0x0052D1F0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

class AIActionWaitForCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void AIActionWaitForCondition::vfunc_05()
{
    m_Field08->vfunc_04();
}

// ============================================================================
// [VERIFIED] AIActionWaitForCondition::vfunc_00 (0x0052DA30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionWaitForCondition::vfunc_00 (0x0052DA30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052DA50(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionWaitForCondition
{
public:
    virtual AIActionWaitForCondition* vfunc_00(int a1);
};

AIActionWaitForCondition* AIActionWaitForCondition::vfunc_00(int a1)
{
    sub_0052DA50();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

