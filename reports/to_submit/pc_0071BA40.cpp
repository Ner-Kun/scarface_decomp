// verify: python portal/verify.py reports/to_submit/pc_0071BA40.cpp --va 0x0071BA40 --bin pc --match 'sub_0071BA40'
// bin: pc
// va: 0x0071BA40
// unit: byte twin of xb 0x00312680 (sub_00312680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BA40 (Proto 0x00312680, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDDEC[];
extern "C" char DAT_007BDDFC[];
extern "C" Object DAT_0080C6C8;
extern "C" char sub_00439EA0[];

void __cdecl sub_0071BA40(void)
{
    DAT_0080C6C8.sub_00491760((int)DAT_007BDDFC, (int)DAT_007BDDEC, (int)sub_00439EA0, 0, 4, 4);
}
