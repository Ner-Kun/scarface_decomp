// verify: python portal/verify.py reports/to_submit/pc_0072A550.cpp --va 0x0072A550 --bin pc --match 'sub_0072A550'
// bin: pc
// va: 0x0072A550
// unit: byte twin of xb 0x003194A0 (sub_003194A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A550 (Proto 0x003194A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB7CC[];
extern "C" Object DAT_0082FF7C;
extern "C" char sub_00643260[];

void __cdecl sub_0072A550(void)
{
    DAT_0082FF7C.sub_00491760(0, (int)DAT_007EB7CC, (int)sub_00643260, 0, 1, 2);
}
