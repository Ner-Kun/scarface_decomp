// verify: python portal/verify.py reports/to_submit/pc_00725E70.cpp --va 0x00725E70 --bin pc --match 'sub_00725E70'
// bin: pc
// va: 0x00725E70
// unit: same source as xb 0x0031BD20 (sub_0031BD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725E70 (Proto 0x0031BD20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DA3BC[];
extern "C" char DAT_007DA3CC[];
extern "C" Object DAT_0082B250;
extern "C" char sub_005EC2D0[];

void __cdecl sub_00725E70(void)
{
    DAT_0082B250.sub_004916C0((int)DAT_007DA3CC, (int)DAT_007DA3BC, (int)sub_005EC2D0, 0, 2, 2);
}
