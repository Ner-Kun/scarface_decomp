// verify: python portal/verify.py reports/to_submit/pc_00725220.cpp --va 0x00725220 --bin pc --match 'sub_00725220'
// bin: pc
// va: 0x00725220
// unit: byte twin of xb 0x0031B2E0 (sub_0031B2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725220 (Proto 0x0031B2E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7C9C[];
extern "C" char DAT_007D7CB0[];
extern "C" Object DAT_0082A85C;
extern "C" char sub_005DFA50[];

void __cdecl sub_00725220(void)
{
    DAT_0082A85C.sub_00491760((int)DAT_007D7CB0, (int)DAT_007D7C9C, (int)sub_005DFA50, 0, 3, 3);
}
