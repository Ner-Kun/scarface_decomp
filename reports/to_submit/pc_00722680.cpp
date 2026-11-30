// verify: python portal/verify.py reports/to_submit/pc_00722680.cpp --va 0x00722680 --bin pc --match 'sub_00722680'
// bin: pc
// va: 0x00722680
// unit: byte twin of xb 0x00318B20 (sub_00318B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722680 (Proto 0x00318B20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0318[];
extern "C" char DAT_007D0330[];
extern "C" Object DAT_00826B70;
extern "C" char sub_005879F0[];

void __cdecl sub_00722680(void)
{
    DAT_00826B70.sub_004916C0((int)DAT_007D0330, (int)DAT_007D0318, (int)sub_005879F0, 0, 2, 2);
}
