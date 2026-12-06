// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LocomotionAction.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_08 (0x004195B0, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LocomotionAction::vfunc_08 (0x000E53E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x004195B0
// what: Locomotion action: stops the character's movement, clears its animation state and resets several locomotion settings to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0040a9b0 { void sub_0040A9B0(); };
struct C_0040aa40 { void sub_0040AA40(); };
struct C_0040aae0 { int sub_0040AAE0(unsigned int); };
struct C_0040ab40 { void sub_0040AB40(unsigned int); };
struct C_0066BEE0 { void sub_0066BEE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_004195B0(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x10);
    int ptr2 = *(int*)((char*)ptr + 0xc);
    int ptr3 = 0;
    if (ptr2 != 0) {
        ptr3 = *(int*)((char*)ptr2 + 0x10);
    }
    ((C_0040a9b0*)ptr)->sub_0040A9B0();
    if (ptr3 != 0) {
        ((C_0066BEE0*)ptr3)->sub_0066BEE0((unsigned int)0, (unsigned int)0);
    }
    ((C_0040ab40*)*(int*)((char*)(int)value + 0x10))->sub_0040AB40((unsigned int)0);
    ((C_0040aa40*)*(int*)((char*)(int)value + 0x10))->sub_0040AA40();
    ((C_0040aae0*)*(int*)((char*)(int)value + 0x10))->sub_0040AAE0((unsigned int)0);
    return;
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_06 (0x00419650, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LocomotionAction::vfunc_06 (0x000E5480), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionAction::vfunc_06 (0x00419650, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004148E0();
};

class LocomotionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void LocomotionAction::vfunc_06()
{
    m_Field08->sub_004148E0();
}

// ============================================================================
// [VERIFIED] LocomotionAction::vfunc_03 (0x00419750, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionAction::vfunc_03 (0x00419750, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004196D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class LocomotionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual LocomotionAction* vfunc_03(int a1);
};

LocomotionAction* LocomotionAction::vfunc_03(int a1)
{
    sub_004196D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

