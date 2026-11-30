// verify: python portal/verify.py reports/to_submit/pc_00725240.cpp --va 0x00725240 --bin pc --match 'sub_00725240'
// bin: pc
// va: 0x00725240
// unit: byte twin of xb 0x0031B300 (sub_0031B300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725240 (Proto 0x0031B300, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7CC0[];
extern "C" char DAT_007D7CD8[];
extern "C" Object DAT_0082A888;
extern "C" char sub_005DFA70[];

void __cdecl sub_00725240(void)
{
    DAT_0082A888.sub_00491760((int)DAT_007D7CD8, (int)DAT_007D7CC0, (int)sub_005DFA70, 0, 3, 3);
}
