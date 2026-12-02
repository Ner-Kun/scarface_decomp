// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FourWheelerPhysicsTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FourWheelerPhysicsTemplate::vfunc_00 (0x006293B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_00 (0x006293B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DF84[];

class FourWheelerPhysicsTemplate
{
public:
    virtual void* vfunc_00();
};

void* FourWheelerPhysicsTemplate::vfunc_00()
{
    return DAT_0082DF84;
}

// ============================================================================
// [VERIFIED] FourWheelerPhysicsTemplate::vfunc_01 (0x006293C0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006293C0.cpp --va 0x006293C0 --bin pc --match 'vfunc_01@FourWheelerPhysicsTemplate@@|vfunc_01@FourWheelerPhysicsTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006293C0
// unit: same source as xb 0x0020BE10 (FourWheelerPhysicsTemplate::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FourWheelerPhysicsTemplate::vfunc_01 (Proto 0x001D08F0), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_01 (Proto 0x0020BE10, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FourWheelerPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int FourWheelerPhysicsTemplate::vfunc_01(int a1)
{
    return (int)this + ((((a1 >= 4) - 1) & a1) * 2) + 4;
}

// ============================================================================
// [VERIFIED] FourWheelerPhysicsTemplate::vfunc_01 (0x00629410, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_01 (0x00629410, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006293E0(void);
extern "C" void __cdecl sub_0043CE70(int);

class FourWheelerPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual FourWheelerPhysicsTemplate* vfunc_01(int a1);
};

FourWheelerPhysicsTemplate* FourWheelerPhysicsTemplate::vfunc_01(int a1)
{
    sub_006293E0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] FourWheelerPhysicsTemplate::vfunc_00 (0x006936B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FourWheelerPhysicsTemplate: Always returns 4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006936B0.cpp --va 0x006936B0 --bin pc --match 'vfunc_00@FourWheelerPhysicsTemplate@@|vfunc_00@FourWheelerPhysicsTemplate@'
// bin: pc
// va: 0x006936B0
// what: FourWheelerPhysicsTemplate: Always returns 4.
// how: twin
// unit: byte twin of xb 0x0027A200 (FourWheelerPhysicsTemplate::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as DramaticCamera::vfunc_38 (Proto 0x001D08E0), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_00 (Proto 0x0027A200, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FourWheelerPhysicsTemplate
{
public:
    virtual int vfunc_00();
};

int FourWheelerPhysicsTemplate::vfunc_00()
{
    return 4;
}

