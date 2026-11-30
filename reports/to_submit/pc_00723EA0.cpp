// verify: python portal/verify.py reports/to_submit/pc_00723EA0.cpp --va 0x00723EA0 --bin pc --match 'sub_00723EA0'
// bin: pc
// va: 0x00723EA0
// unit: byte twin of xb 0x00319CA0 (sub_00319CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723EA0 (Proto 0x00319CA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5FD4[];
extern "C" char DAT_007D5FDC[];
extern "C" Object DAT_008290B8;
extern "C" char sub_005D1300[];

void __cdecl sub_00723EA0(void)
{
    DAT_008290B8.sub_00491760((int)DAT_007D5FDC, (int)DAT_007D5FD4, (int)sub_005D1300, 0, 3, 3);
}
