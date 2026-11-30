// verify: python portal/verify.py reports/to_submit/pc_00726560.cpp --va 0x00726560 --bin pc --match 'sub_00726560'
// bin: pc
// va: 0x00726560
// unit: byte twin of xb 0x0031C310 (sub_0031C310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E9580 (Proto 0x002E9580), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726560 (Proto 0x0031C310, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DB628[];
extern "C" Object DAT_0082BB38;
extern "C" char sub_005FEC50[];

void __cdecl sub_00726560(void)
{
    DAT_0082BB38.sub_00491760(0, (int)DAT_007DB628, (int)sub_005FEC50, 0, 6, 8);
}
