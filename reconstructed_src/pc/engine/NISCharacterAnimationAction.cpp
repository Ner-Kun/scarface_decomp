// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISCharacterAnimationAction.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISCharacterAnimationAction::vfunc_08 (0x0058FC70, 76 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISCharacterAnimationAction::vfunc_08 (0x0017EC30), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0058FC70
// what: 
// tool: the portal's starter code (no AI)

// NISCharacterAnimationAction::vfunc_08 (0x0058FC70, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
    void sub_0040AA60();
};

class NISCharacterAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void NISCharacterAnimationAction::vfunc_08()
{
    int t1, t2, t3, t5, t6;

    t1 = m_Field10;
    if (!m_Field10) goto L_4B;
    t2 = *(int*)(t1 + 428);
    if (!*(int*)(t1 + 428)) goto L_4B;
    t3 = *(int*)(t2 + 376);
    if (*(int*)(t2 + 376)) {
        *(int*)(t3 + 320) = 0;
        ((Object*)t3)->sub_0040AA60();
        t5 = *(int*)(t3 + 12);
        if (!*(int*)(t3 + 12)) goto L_4A;
        t6 = *(int*)(t5 + 12);
        if (!*(int*)(t5 + 12)) goto L_4A;
        ((Object*)t6)->vfunc_08(0, 0);
        *(bool*)(t6 + 36) = false;
    }
L_4A:
L_4B:
    ;
}

// ============================================================================
// [VERIFIED] NISCharacterAnimationAction::vfunc_03 (0x005912B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISCharacterAnimationAction::vfunc_03 (0x005912B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058FBF0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISCharacterAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISCharacterAnimationAction* vfunc_03(int a1);
};

NISCharacterAnimationAction* NISCharacterAnimationAction::vfunc_03(int a1)
{
    sub_0058FBF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISCharacterAnimationAction::vfunc_04 (0x0068E0F0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISCharacterAnimationAction::vfunc_04 (Proto 0x0015E1C0), which was matched first;
// its addresses and names were swapped for this function's.
// NISCharacterAnimationAction::vfunc_04 (Proto 0x0068E0F0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISCharacterAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x1D];
    bool m_Field21; // +0x21
};

bool NISCharacterAnimationAction::vfunc_04()
{
    return m_Field21;
}

