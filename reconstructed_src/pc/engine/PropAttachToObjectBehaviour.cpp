// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PropAttachToObjectBehaviour.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PropAttachToObjectBehaviour::vfunc_00 (0x004B3F80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PropAttachToObjectBehaviour::vfunc_00 (0x004B3F80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B3F70(void);
extern "C" void __cdecl sub_0043CE70(int);

class PropAttachToObjectBehaviour
{
public:
    virtual PropAttachToObjectBehaviour* vfunc_00(int a1);
};

PropAttachToObjectBehaviour* PropAttachToObjectBehaviour::vfunc_00(int a1)
{
    sub_004B3F70();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] PropAttachToObjectBehaviour::vfunc_01 (0x004B4170, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// PropAttachToObjectBehaviour::vfunc_01 (0x004B4170, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B3FC0(void);

class PropAttachToObjectBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void PropAttachToObjectBehaviour::vfunc_01()
{
    sub_004B3FC0();
}

// ============================================================================
// [VERIFIED] PropAttachToObjectBehaviour::vfunc_04 (0x004B4180, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_04 (0x0002B700), which was matched first;
// its addresses and names were swapped for this function's.
// PropAttachToObjectBehaviour::vfunc_04 (0x004B4180, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B3FC0(void);

class PropAttachToObjectBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void PropAttachToObjectBehaviour::vfunc_04(int a1)
{
    sub_004B3FC0();
}

