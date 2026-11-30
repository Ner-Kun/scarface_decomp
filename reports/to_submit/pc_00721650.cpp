// verify: python portal/verify.py reports/to_submit/pc_00721650.cpp --va 0x00721650 --bin pc --match 'sub_00721650'
// bin: pc
// va: 0x00721650
// unit: byte twin of xb 0x00317B30 (sub_00317B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5B20 (Proto 0x002E5B20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721650 (Proto 0x00317B30, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF0F4[];
extern "C" char DAT_007CF104[];
extern "C" Object DAT_008256CC;
extern "C" char sub_0056B3B0[];

void __cdecl sub_00721650(void)
{
    DAT_008256CC.sub_00491760((int)DAT_007CF104, (int)DAT_007CF0F4, (int)sub_0056B3B0, 0, 7, 7);
}
