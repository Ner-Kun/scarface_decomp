// verify: python portal/verify.py reports/to_submit/pc_00725DF0.cpp --va 0x00725DF0 --bin pc --match 'sub_00725DF0'
// bin: pc
// va: 0x00725DF0
// unit: byte twin of xb 0x0031BCA0 (sub_0031BCA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725DF0 (Proto 0x0031BCA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DA360[];
extern "C" char DAT_007DA368[];
extern "C" Object DAT_0082B1A0;
extern "C" char sub_005EC240[];

void __cdecl sub_00725DF0(void)
{
    DAT_0082B1A0.sub_00491760((int)DAT_007DA368, (int)DAT_007DA360, (int)sub_005EC240, 0, 5, 5);
}
