// verify: python portal/verify.py reports/to_submit/pc_0071BEC0.cpp --va 0x0071BEC0 --bin pc --match 'sub_0071BEC0'
// bin: pc
// va: 0x0071BEC0
// unit: byte twin of xb 0x00312910 (sub_00312910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BEC0 (Proto 0x00312910, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BEA64[];
extern "C" char DAT_007BEA70[];
extern "C" Object DAT_0080F0C8;
extern "C" char sub_00446770[];

void __cdecl sub_0071BEC0(void)
{
    DAT_0080F0C8.sub_004916C0((int)DAT_007BEA70, (int)DAT_007BEA64, (int)sub_00446770, 0, 3, 3);
}
