// verify: python portal/verify.py reports/to_submit/pc_00721670.cpp --va 0x00721670 --bin pc --match 'sub_00721670'
// bin: pc
// va: 0x00721670
// unit: byte twin of xb 0x00317B50 (sub_00317B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5B20 (Proto 0x002E5B20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721670 (Proto 0x00317B50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF110[];
extern "C" char DAT_007CF128[];
extern "C" Object DAT_008256F8;
extern "C" char sub_0056B420[];

void __cdecl sub_00721670(void)
{
    DAT_008256F8.sub_00491760((int)DAT_007CF128, (int)DAT_007CF110, (int)sub_0056B420, 0, 7, 7);
}
