// verify: python portal/verify.py reports/to_submit/pc_00721DB0.cpp --va 0x00721DB0 --bin pc --match 'sub_00721DB0'
// bin: pc
// va: 0x00721DB0
// unit: same source as xb 0x00318260 (sub_00318260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721DB0 (Proto 0x00318260, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF918[];
extern "C" Object DAT_00825F90;
extern "C" char sub_00586F70[];

void __cdecl sub_00721DB0(void)
{
    DAT_00825F90.sub_00491760(0, (int)DAT_007CF918, (int)sub_00586F70, 0, 1, 1);
}
