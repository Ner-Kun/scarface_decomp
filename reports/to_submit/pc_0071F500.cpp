// verify: python portal/verify.py reports/to_submit/pc_0071F500.cpp --va 0x0071F500 --bin pc --match 'sub_0071F500'
// bin: pc
// va: 0x0071F500
// unit: byte twin of xb 0x0031FF20 (sub_0031FF20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F500 (Proto 0x0031FF20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C8040[];
extern "C" Object DAT_00822FBC;
extern "C" char sub_004F4C90[];

void __cdecl sub_0071F500(void)
{
    DAT_00822FBC.sub_00491760(0, (int)DAT_007C8040, (int)sub_004F4C90, 0, 3, 3);
}
