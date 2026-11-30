// verify: python portal/verify.py reports/to_submit/pc_0072A020.cpp --va 0x0072A020 --bin pc --match 'sub_0072A020'
// bin: pc
// va: 0x0072A020
// unit: byte twin of xb 0x0031F420 (sub_0031F420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A020 (Proto 0x0031F420, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB58C[];
extern "C" Object DAT_0082FC80;
extern "C" char sub_006424E0[];

void __cdecl sub_0072A020(void)
{
    DAT_0082FC80.sub_004917B0(0, (int)DAT_007EB58C, (int)sub_006424E0, 0, 2, 2);
}
