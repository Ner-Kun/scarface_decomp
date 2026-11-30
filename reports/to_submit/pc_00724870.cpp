// verify: python portal/verify.py reports/to_submit/pc_00724870.cpp --va 0x00724870 --bin pc --match 'sub_00724870'
// bin: pc
// va: 0x00724870
// unit: byte twin of xb 0x0031A840 (sub_0031A840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724870 (Proto 0x0031A840, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6A04[];
extern "C" Object DAT_00829C3C;
extern "C" char sub_005D37B0[];

void __cdecl sub_00724870(void)
{
    DAT_00829C3C.sub_00491760(0, (int)DAT_007D6A04, (int)sub_005D37B0, 0, 3, 3);
}
