// verify: python portal/verify.py reports/to_submit/pc_00727200.cpp --va 0x00727200 --bin pc --match 'sub_00727200'
// bin: pc
// va: 0x00727200
// unit: same source as xb 0x0031CD70 (sub_0031CD70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727200 (Proto 0x0031CD70, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD914[];
extern "C" Object DAT_0082C88C;
extern "C" char sub_00609510[];

void __cdecl sub_00727200(void)
{
    DAT_0082C88C.sub_00491760(0, (int)DAT_007DD914, (int)sub_00609510, 0, 2, 2);
}
