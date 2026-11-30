// verify: python portal/verify.py reports/to_submit/pc_007224A0.cpp --va 0x007224A0 --bin pc --match 'sub_007224A0'
// bin: pc
// va: 0x007224A0
// unit: byte twin of xb 0x00318940 (sub_00318940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007224A0 (Proto 0x00318940, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0104[];
extern "C" char DAT_007D0114[];
extern "C" Object DAT_008268DC;
extern "C" char sub_00587780[];

void __cdecl sub_007224A0(void)
{
    DAT_008268DC.sub_00491760((int)DAT_007D0114, (int)DAT_007D0104, (int)sub_00587780, 0, 2, 2);
}
