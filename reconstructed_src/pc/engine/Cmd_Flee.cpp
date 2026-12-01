// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_Flee.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 5 functions matched (20.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Flee::vfunc_08 (0x0053C280, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: The flee command: gets an object from its second argument (0x1655C0) and calls 0xF2770 on it with 1 and 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0053C280.cpp --va 0x0053C280 --bin pc --match 'vfunc_08@Cmd_Flee@AICommands@'
// bin: pc
// va: 0x0053C280
// what: The flee command: gets an object from its second argument (0x1655C0) and calls 0xF2770 on it with 1 and 0.
// how: twin
// unit: byte twin of xb 0x0012E740 (xb_0012E740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004FB480
{
public:
    void sub_004FB480(int a1, int a2);
};

class Class_00574010
{
public:
    Class_004FB480* sub_00574010();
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
    virtual void vfunc_08(int a1, Class_00574010* a2, int a3);
};

void Cmd_Flee::vfunc_08(int a1, Class_00574010* a2, int a3)
{
    Class_004FB480* target = a2->sub_00574010();
    target->sub_004FB480(1, 0);
}

}

