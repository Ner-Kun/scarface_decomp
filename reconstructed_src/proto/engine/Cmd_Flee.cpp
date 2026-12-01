// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Cmd_Flee.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 5 functions matched (20.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Flee::vfunc_08 (0x001128A0, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Flee::vfunc_08 (PC 0x0053C280), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001128A0.cpp --va 0x001128A0 --bin pc --match 'vfunc_08@Cmd_Flee@AICommands@'
// bin: pc
// va: 0x001128A0
// what: The flee command: gets an object from its second argument (0x1655C0) and calls 0xF2770 on it with 1 and 0.
// how: twin
// unit: byte twin of xb 0x0012E740 (xb_0012E740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_000DF020
{
public:
    void sub_000DF020(int a1, int a2);
};

class Class_00148D30
{
public:
    Class_000DF020* sub_00148D30();
};

namespace AICommands {

class Cmd_Flee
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
    virtual void vfunc_08(int a1, Class_00148D30* a2, int a3);
};

void Cmd_Flee::vfunc_08(int a1, Class_00148D30* a2, int a3)
{
    Class_000DF020* target = a2->sub_00148D30();
    target->sub_000DF020(1, 0);
}

}

