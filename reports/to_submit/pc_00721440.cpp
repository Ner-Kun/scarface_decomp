// verify: python portal/verify.py reports/to_submit/pc_00721440.cpp --va 0x00721440 --bin pc --match 'sub_00721440'
// bin: pc
// va: 0x00721440
// unit: byte twin of xb 0x00317950 (sub_00317950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721440 (Proto 0x00317950, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE9D4[];
extern "C" char DAT_007CE9E4[];
extern "C" Object DAT_0082542C;
extern "C" char sub_0056A800[];

void __cdecl sub_00721440(void)
{
    DAT_0082542C.sub_00491760((int)DAT_007CE9E4, (int)DAT_007CE9D4, (int)sub_0056A800, 0, 3, 3);
}
