// verify: python portal/verify.py reports/to_submit/pc_00726490.cpp --va 0x00726490 --bin pc --match 'sub_00726490'
// bin: pc
// va: 0x00726490
// unit: same source as xb 0x0031C250 (sub_0031C250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726490 (Proto 0x0031C250, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DAF14[];
extern "C" char DAT_007DAF24[];
extern "C" Object DAT_0082B934;
extern "C" char sub_005F08E0[];

void __cdecl sub_00726490(void)
{
    DAT_0082B934.sub_004916C0((int)DAT_007DAF24, (int)DAT_007DAF14, (int)sub_005F08E0, 0, 2, 2);
}
