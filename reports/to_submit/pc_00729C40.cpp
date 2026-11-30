// verify: python portal/verify.py reports/to_submit/pc_00729C40.cpp --va 0x00729C40 --bin pc --match 'sub_00729C40'
// bin: pc
// va: 0x00729C40
// unit: same source as xb 0x0031F040 (sub_0031F040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729C40 (Proto 0x0031F040, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB224[];
extern "C" Object DAT_0082F72C;
extern "C" char sub_00642090[];

void __cdecl sub_00729C40(void)
{
    DAT_0082F72C.sub_00491760(0, (int)DAT_007EB224, (int)sub_00642090, 0, 2, 2);
}
