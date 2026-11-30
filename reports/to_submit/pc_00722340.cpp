// verify: python portal/verify.py reports/to_submit/pc_00722340.cpp --va 0x00722340 --bin pc --match 'sub_00722340'
// bin: pc
// va: 0x00722340
// unit: byte twin of xb 0x003187E0 (sub_003187E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722340 (Proto 0x003187E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFF90[];
extern "C" char DAT_007CFFA0[];
extern "C" Object DAT_008266F8;
extern "C" char sub_00587600[];

void __cdecl sub_00722340(void)
{
    DAT_008266F8.sub_00491760((int)DAT_007CFFA0, (int)DAT_007CFF90, (int)sub_00587600, 0, 2, 2);
}
