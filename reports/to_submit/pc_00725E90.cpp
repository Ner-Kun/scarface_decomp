// verify: python portal/verify.py reports/to_submit/pc_00725E90.cpp --va 0x00725E90 --bin pc --match 'sub_00725E90'
// bin: pc
// va: 0x00725E90
// unit: byte twin of xb 0x0031BD40 (sub_0031BD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725E90 (Proto 0x0031BD40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DA3D8[];
extern "C" Object DAT_0082B27C;
extern "C" char sub_005EC300[];

void __cdecl sub_00725E90(void)
{
    DAT_0082B27C.sub_004916C0(0, (int)DAT_007DA3D8, (int)sub_005EC300, 0, 3, 3);
}
