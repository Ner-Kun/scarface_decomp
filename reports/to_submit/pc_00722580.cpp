// verify: python portal/verify.py reports/to_submit/pc_00722580.cpp --va 0x00722580 --bin pc --match 'sub_00722580'
// bin: pc
// va: 0x00722580
// unit: same source as xb 0x00318A20 (sub_00318A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722580 (Proto 0x00318A20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D01F4[];
extern "C" char DAT_007D020C[];
extern "C" Object DAT_00826A10;
extern "C" char sub_00588470[];

void __cdecl sub_00722580(void)
{
    DAT_00826A10.sub_004916C0((int)DAT_007D020C, (int)DAT_007D01F4, (int)sub_00588470, 0, 2, 2);
}
