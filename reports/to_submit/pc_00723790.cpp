// verify: python portal/verify.py reports/to_submit/pc_00723790.cpp --va 0x00723790 --bin pc --match 'sub_00723790'
// bin: pc
// va: 0x00723790
// unit: same source as xb 0x00319F20 (sub_00319F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723790 (Proto 0x00319F20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4FD8[];
extern "C" Object DAT_008282C8;
extern "C" char sub_005C0330[];

void __cdecl sub_00723790(void)
{
    DAT_008282C8.sub_00491760(0, (int)DAT_007D4FD8, (int)sub_005C0330, 0, 2, 2);
}
