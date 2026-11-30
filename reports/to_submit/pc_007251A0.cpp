// verify: python portal/verify.py reports/to_submit/pc_007251A0.cpp --va 0x007251A0 --bin pc --match 'sub_007251A0'
// bin: pc
// va: 0x007251A0
// unit: byte twin of xb 0x0031B280 (sub_0031B280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007251A0 (Proto 0x0031B280, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D7C74[];
extern "C" Object DAT_0082A7CC;
extern "C" char sub_005DF780[];

void __cdecl sub_007251A0(void)
{
    DAT_0082A7CC.sub_00491670(0, (int)DAT_007D7C74, (int)sub_005DF780, 0, 2, 2);
}
