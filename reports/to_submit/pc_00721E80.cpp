// verify: python portal/verify.py reports/to_submit/pc_00721E80.cpp --va 0x00721E80 --bin pc --match 'sub_00721E80'
// bin: pc
// va: 0x00721E80
// unit: byte twin of xb 0x00318320 (sub_00318320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721E80 (Proto 0x00318320, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFA30[];
extern "C" char DAT_007CFA40[];
extern "C" Object DAT_00826070;
extern "C" char sub_00587200[];

void __cdecl sub_00721E80(void)
{
    DAT_00826070.sub_004917B0((int)DAT_007CFA40, (int)DAT_007CFA30, (int)sub_00587200, 0, 2, 2);
}
