// verify: python portal/verify.py reports/to_submit/pc_0071CB70.cpp --va 0x0071CB70 --bin pc --match 'sub_0071CB70'
// bin: pc
// va: 0x0071CB70
// unit: byte twin of xb 0x003132E0 (sub_003132E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CB70 (Proto 0x003132E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C04C8[];
extern "C" Object DAT_00811210;
extern "C" char sub_00469770[];

void __cdecl sub_0071CB70(void)
{
    DAT_00811210.sub_00491760(0, (int)DAT_007C04C8, (int)sub_00469770, 0, 2, 2);
}
