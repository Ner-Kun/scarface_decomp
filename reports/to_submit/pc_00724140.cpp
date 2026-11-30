// verify: python portal/verify.py reports/to_submit/pc_00724140.cpp --va 0x00724140 --bin pc --match 'sub_00724140'
// bin: pc
// va: 0x00724140
// unit: byte twin of xb 0x0031A100 (sub_0031A100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E7890 (Proto 0x002E7890), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724140 (Proto 0x0031A100, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6128[];
extern "C" Object DAT_00829378;
extern "C" char sub_005D1B10[];

void __cdecl sub_00724140(void)
{
    DAT_00829378.sub_00491760(0, (int)DAT_007D6128, (int)sub_005D1B10, 0, 3, 8);
}
