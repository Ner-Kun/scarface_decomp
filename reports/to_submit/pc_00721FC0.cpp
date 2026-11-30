// verify: python portal/verify.py reports/to_submit/pc_00721FC0.cpp --va 0x00721FC0 --bin pc --match 'sub_00721FC0'
// bin: pc
// va: 0x00721FC0
// unit: same source as xb 0x00318460 (sub_00318460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721FC0 (Proto 0x00318460, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFB98[];
extern "C" char DAT_007CFBA4[];
extern "C" Object DAT_00826228;
extern "C" char sub_00587360[];

void __cdecl sub_00721FC0(void)
{
    DAT_00826228.sub_00491760((int)DAT_007CFBA4, (int)DAT_007CFB98, (int)sub_00587360, 0, 3, 3);
}
