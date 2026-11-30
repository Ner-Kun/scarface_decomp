// verify: python portal/verify.py reports/to_submit/pc_00728D10.cpp --va 0x00728D10 --bin pc --match 'sub_00728D10'
// bin: pc
// va: 0x00728D10
// unit: same source as xb 0x0031E180 (sub_0031E180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728D10 (Proto 0x0031E180, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA014[];
extern "C" char DAT_007EA024[];
extern "C" Object DAT_0082E598;
extern "C" char sub_006356E0[];

void __cdecl sub_00728D10(void)
{
    DAT_0082E598.sub_00491760((int)DAT_007EA024, (int)DAT_007EA014, (int)sub_006356E0, 0, 3, 3);
}
