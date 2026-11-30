// verify: python portal/verify.py reports/to_submit/pc_007243E0.cpp --va 0x007243E0 --bin pc --match 'sub_007243E0'
// bin: pc
// va: 0x007243E0
// unit: byte twin of xb 0x0031A380 (sub_0031A380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007243E0 (Proto 0x0031A380, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D658C[];
extern "C" Object DAT_008296BC;
extern "C" char sub_005D2B20[];

void __cdecl sub_007243E0(void)
{
    DAT_008296BC.sub_004916C0(0, (int)DAT_007D658C, (int)sub_005D2B20, 0, 2, 2);
}
