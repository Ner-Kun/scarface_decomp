// verify: python portal/verify.py reports/to_submit/pc_00725E50.cpp --va 0x00725E50 --bin pc --match 'sub_00725E50'
// bin: pc
// va: 0x00725E50
// unit: same source as xb 0x0031BD00 (sub_0031BD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725E50 (Proto 0x0031BD00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DA3A4[];
extern "C" char DAT_007DA3B0[];
extern "C" Object DAT_0082B224;
extern "C" char sub_005EC2A0[];

void __cdecl sub_00725E50(void)
{
    DAT_0082B224.sub_004916C0((int)DAT_007DA3B0, (int)DAT_007DA3A4, (int)sub_005EC2A0, 0, 2, 2);
}
