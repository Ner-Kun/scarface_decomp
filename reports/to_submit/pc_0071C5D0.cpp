// verify: python portal/verify.py reports/to_submit/pc_0071C5D0.cpp --va 0x0071C5D0 --bin pc --match 'sub_0071C5D0'
// bin: pc
// va: 0x0071C5D0
// unit: byte twin of xb 0x00312F70 (sub_00312F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C5D0 (Proto 0x00312F70, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF4C0[];
extern "C" Object DAT_0080FB90;
extern "C" char sub_005E1BB0[];

void __cdecl sub_0071C5D0(void)
{
    DAT_0080FB90.sub_00491760(0, (int)DAT_007BF4C0, (int)sub_005E1BB0, 0, 3, 3);
}
