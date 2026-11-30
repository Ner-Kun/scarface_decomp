// verify: python portal/verify.py reports/to_submit/pc_0072A0C0.cpp --va 0x0072A0C0 --bin pc --match 'sub_0072A0C0'
// bin: pc
// va: 0x0072A0C0
// unit: same source as xb 0x0031F4C0 (sub_0031F4C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A0C0 (Proto 0x0031F4C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB614[];
extern "C" Object DAT_0082FD5C;
extern "C" char sub_00642580[];

void __cdecl sub_0072A0C0(void)
{
    DAT_0082FD5C.sub_00491760(0, (int)DAT_007EB614, (int)sub_00642580, 0, 2, 2);
}
