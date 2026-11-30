// verify: python portal/verify.py reports/to_submit/pc_0071BA80.cpp --va 0x0071BA80 --bin pc --match 'sub_0071BA80'
// bin: pc
// va: 0x0071BA80
// unit: byte twin of xb 0x003126C0 (sub_003126C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BA80 (Proto 0x003126C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDE20[];
extern "C" char DAT_007BDE30[];
extern "C" Object DAT_0080C720;
extern "C" char sub_00439F10[];

void __cdecl sub_0071BA80(void)
{
    DAT_0080C720.sub_00491760((int)DAT_007BDE30, (int)DAT_007BDE20, (int)sub_00439F10, 0, 3, 3);
}
