// verify: python portal/verify.py reports/to_submit/pc_00725160.cpp --va 0x00725160 --bin pc --match 'sub_00725160'
// bin: pc
// va: 0x00725160
// unit: byte twin of xb 0x0031B240 (sub_0031B240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725160 (Proto 0x0031B240, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7C4C[];
extern "C" Object DAT_0082A774;
extern "C" char sub_005DF990[];

void __cdecl sub_00725160(void)
{
    DAT_0082A774.sub_00491760(0, (int)DAT_007D7C4C, (int)sub_005DF990, 0, 3, 3);
}
