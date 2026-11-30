// verify: python portal/verify.py reports/to_submit/pc_00722B10.cpp --va 0x00722B10 --bin pc --match 'sub_00722B10'
// bin: pc
// va: 0x00722B10
// unit: byte twin of xb 0x00318F00 (sub_00318F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722B10 (Proto 0x00318F00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D1184[];
extern "C" char DAT_007D1194[];
extern "C" Object DAT_00826FBC;
extern "C" char sub_0058A460[];

void __cdecl sub_00722B10(void)
{
    DAT_00826FBC.sub_004916C0((int)DAT_007D1194, (int)DAT_007D1184, (int)sub_0058A460, 0, 3, 3);
}
