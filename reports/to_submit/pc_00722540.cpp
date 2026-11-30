// verify: python portal/verify.py reports/to_submit/pc_00722540.cpp --va 0x00722540 --bin pc --match 'sub_00722540'
// bin: pc
// va: 0x00722540
// unit: byte twin of xb 0x003189E0 (sub_003189E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722540 (Proto 0x003189E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D01AC[];
extern "C" char DAT_007D01C8[];
extern "C" Object DAT_008269B8;
extern "C" char sub_00587900[];

void __cdecl sub_00722540(void)
{
    DAT_008269B8.sub_004917B0((int)DAT_007D01C8, (int)DAT_007D01AC, (int)sub_00587900, 0, 2, 2);
}
