// verify: python portal/verify.py reports/to_submit/pc_0071B130.cpp --va 0x0071B130 --bin pc --match 'sub_0071B130'
// bin: pc
// va: 0x0071B130
// unit: byte twin of xb 0x00316510 (sub_00316510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A10 (Proto 0x002E1A10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B130 (Proto 0x00316510, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BD238[];
extern "C" Object DAT_0080A748;
extern "C" char sub_00433950[];

void __cdecl sub_0071B130(void)
{
    DAT_0080A748.sub_00491760(0, (int)DAT_007BD238, (int)sub_00433950, 0, 3, 4);
}
