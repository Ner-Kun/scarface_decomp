// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FEP3DObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FEP3DObject::vfunc_04 (0x00437F50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437F50.cpp --va 0x00437F50 --bin pc --match 'vfunc_04@FEP3DObject@@|vfunc_04@FEP3DObject@'
// bin: pc
// va: 0x00437F50
// unit: byte twin of xb 0x00023080 (FEP3DObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

class FEP3DObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(unsigned char mode);
    void sub_004444D0(int a1);
};

// Calls the same method with 0 once, and a second time unless the mode is 1.
void FEP3DObject::vfunc_04(unsigned char mode)
{
    sub_004444D0(0);
    if (mode != 1)
        sub_004444D0(0);
}

// ============================================================================
// [VERIFIED] FEP3DObject::vfunc_00 (0x004380C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FEP3DObject::vfunc_00 (0x004380C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080C460[];

class FEP3DObject
{
public:
    virtual void* vfunc_00();
};

void* FEP3DObject::vfunc_00()
{
    return DAT_0080C460;
}

// ============================================================================
// [VERIFIED] FEP3DObject::vfunc_01 (0x00438410, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FEP3DObject::vfunc_01 (0x00438410, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00438040(void);
extern "C" void __cdecl sub_0043CE70(int);

class FEP3DObject
{
public:
    virtual void vfunc_00();
    virtual FEP3DObject* vfunc_01(int a1);
};

FEP3DObject* FEP3DObject::vfunc_01(int a1)
{
    sub_00438040();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

