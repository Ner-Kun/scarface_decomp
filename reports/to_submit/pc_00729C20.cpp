// verify: python portal/verify.py reports/to_submit/pc_00729C20.cpp --va 0x00729C20 --bin pc --match 'sub_00729C20'
// bin: pc
// va: 0x00729C20
// unit: byte twin of xb 0x0031F020 (sub_0031F020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729C20 (Proto 0x0031F020, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB208[];
extern "C" Object DAT_0082F700;
extern "C" char sub_00642080[];

void __cdecl sub_00729C20(void)
{
    DAT_0082F700.sub_00491760(0, (int)DAT_007EB208, (int)sub_00642080, 0, 2, 2);
}
