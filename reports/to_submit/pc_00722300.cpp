// verify: python portal/verify.py reports/to_submit/pc_00722300.cpp --va 0x00722300 --bin pc --match 'sub_00722300'
// bin: pc
// va: 0x00722300
// unit: same source as xb 0x003187A0 (sub_003187A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722300 (Proto 0x003187A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFF4C[];
extern "C" char DAT_007CFF64[];
extern "C" Object DAT_008266A0;
extern "C" char sub_005882C0[];

void __cdecl sub_00722300(void)
{
    DAT_008266A0.sub_004916C0((int)DAT_007CFF64, (int)DAT_007CFF4C, (int)sub_005882C0, 0, 2, 2);
}
