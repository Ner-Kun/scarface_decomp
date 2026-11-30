// verify: python portal/verify.py reports/to_submit/pc_00722600.cpp --va 0x00722600 --bin pc --match 'sub_00722600'
// bin: pc
// va: 0x00722600
// unit: byte twin of xb 0x00318AA0 (sub_00318AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722600 (Proto 0x00318AA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0288[];
extern "C" char DAT_007D0298[];
extern "C" Object DAT_00826AC0;
extern "C" char sub_005879A0[];

void __cdecl sub_00722600(void)
{
    DAT_00826AC0.sub_004917B0((int)DAT_007D0298, (int)DAT_007D0288, (int)sub_005879A0, 0, 2, 2);
}
