// verify: python portal/verify.py reports/to_submit/pc_00721F00.cpp --va 0x00721F00 --bin pc --match 'sub_00721F00'
// bin: pc
// va: 0x00721F00
// unit: byte twin of xb 0x003183A0 (sub_003183A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721F00 (Proto 0x003183A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFAC4[];
extern "C" char DAT_007CFAD4[];
extern "C" Object DAT_00826120;
extern "C" char sub_00587C70[];

void __cdecl sub_00721F00(void)
{
    DAT_00826120.sub_004917B0((int)DAT_007CFAD4, (int)DAT_007CFAC4, (int)sub_00587C70, 0, 3, 4);
}
