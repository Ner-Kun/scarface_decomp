// verify: python portal/verify.py reports/to_submit/pc_00725F00.cpp --va 0x00725F00 --bin pc --match 'sub_00725F00'
// bin: pc
// va: 0x00725F00
// unit: byte twin of xb 0x0031BDA0 (sub_0031BDA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725F00 (Proto 0x0031BDA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DA77C[];
extern "C" Object DAT_0082B300;
extern "C" char sub_005EC450[];

void __cdecl sub_00725F00(void)
{
    DAT_0082B300.sub_00491760(0, (int)DAT_007DA77C, (int)sub_005EC450, 0, 1, 1);
}
