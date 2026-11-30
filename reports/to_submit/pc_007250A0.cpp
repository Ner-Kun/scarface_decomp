// verify: python portal/verify.py reports/to_submit/pc_007250A0.cpp --va 0x007250A0 --bin pc --match 'sub_007250A0'
// bin: pc
// va: 0x007250A0
// unit: byte twin of xb 0x0031B180 (sub_0031B180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007250A0 (Proto 0x0031B180, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7BCC[];
extern "C" Object DAT_0082A66C;
extern "C" char sub_005DF750[];

void __cdecl sub_007250A0(void)
{
    DAT_0082A66C.sub_00491760(0, (int)DAT_007D7BCC, (int)sub_005DF750, 0, 2, 2);
}
