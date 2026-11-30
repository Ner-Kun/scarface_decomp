// verify: python portal/verify.py reports/to_submit/pc_0071D460.cpp --va 0x0071D460 --bin pc --match 'sub_0071D460'
// bin: pc
// va: 0x0071D460
// unit: byte twin of xb 0x00313A40 (sub_00313A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1B50 (Proto 0x002E1B50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D460 (Proto 0x00313A40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C1DF8[];
extern "C" Object DAT_0081281C;
extern "C" char sub_005A4810[];

void __cdecl sub_0071D460(void)
{
    DAT_0081281C.sub_004917B0(0, (int)DAT_007C1DF8, (int)sub_005A4810, 0, 3, 5);
}
