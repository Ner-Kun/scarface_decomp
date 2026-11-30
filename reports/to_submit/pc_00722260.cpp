// verify: python portal/verify.py reports/to_submit/pc_00722260.cpp --va 0x00722260 --bin pc --match 'sub_00722260'
// bin: pc
// va: 0x00722260
// unit: byte twin of xb 0x00318700 (sub_00318700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722260 (Proto 0x00318700, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFE88[];
extern "C" char DAT_007CFE98[];
extern "C" Object DAT_008265C4;
extern "C" char sub_005881D0[];

void __cdecl sub_00722260(void)
{
    DAT_008265C4.sub_00491760((int)DAT_007CFE98, (int)DAT_007CFE88, (int)sub_005881D0, 0, 3, 3);
}
