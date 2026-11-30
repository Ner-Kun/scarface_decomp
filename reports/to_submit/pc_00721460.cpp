// verify: python portal/verify.py reports/to_submit/pc_00721460.cpp --va 0x00721460 --bin pc --match 'sub_00721460'
// bin: pc
// va: 0x00721460
// unit: byte twin of xb 0x00317970 (sub_00317970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5940 (Proto 0x002E5940), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721460 (Proto 0x00317970, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE9F4[];
extern "C" char DAT_007CEA08[];
extern "C" Object DAT_00825458;
extern "C" char sub_0056A7B0[];

void __cdecl sub_00721460(void)
{
    DAT_00825458.sub_00491760((int)DAT_007CEA08, (int)DAT_007CE9F4, (int)sub_0056A7B0, 0, 6, 6);
}
