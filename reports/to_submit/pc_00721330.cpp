// verify: python portal/verify.py reports/to_submit/pc_00721330.cpp --va 0x00721330 --bin pc --match 'sub_00721330'
// bin: pc
// va: 0x00721330
// unit: byte twin of xb 0x00317850 (sub_00317850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E3440 (Proto 0x002E3440), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721330 (Proto 0x00317850, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE880[];
extern "C" char DAT_007CE898[];
extern "C" Object DAT_008252CC;
extern "C" char sub_0056A360[];

void __cdecl sub_00721330(void)
{
    DAT_008252CC.sub_00491760((int)DAT_007CE898, (int)DAT_007CE880, (int)sub_0056A360, 0, 3, 6);
}
