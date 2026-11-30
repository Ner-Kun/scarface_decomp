// verify: python portal/verify.py reports/to_submit/pc_0071BF40.cpp --va 0x0071BF40 --bin pc --match 'sub_0071BF40'
// bin: pc
// va: 0x0071BF40
// unit: byte twin of xb 0x00312990 (sub_00312990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BF40 (Proto 0x00312990, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BEAA4[];
extern "C" char DAT_007BEAAC[];
extern "C" Object DAT_0080F178;
extern "C" char sub_00446650[];

void __cdecl sub_0071BF40(void)
{
    DAT_0080F178.sub_004916C0((int)DAT_007BEAAC, (int)DAT_007BEAA4, (int)sub_00446650, 0, 3, 3);
}
