// verify: python portal/verify.py reports/to_submit/pc_00722460.cpp --va 0x00722460 --bin pc --match 'sub_00722460'
// bin: pc
// va: 0x00722460
// unit: byte twin of xb 0x00318900 (sub_00318900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722460 (Proto 0x00318900, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D00A8[];
extern "C" char DAT_007D00C4[];
extern "C" Object DAT_00826884;
extern "C" char sub_00587750[];

void __cdecl sub_00722460(void)
{
    DAT_00826884.sub_00491760((int)DAT_007D00C4, (int)DAT_007D00A8, (int)sub_00587750, 0, 3, 3);
}
