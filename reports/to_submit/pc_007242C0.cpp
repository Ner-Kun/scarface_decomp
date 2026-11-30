// verify: python portal/verify.py reports/to_submit/pc_007242C0.cpp --va 0x007242C0 --bin pc --match 'sub_007242C0'
// bin: pc
// va: 0x007242C0
// unit: byte twin of xb 0x0031A260 (sub_0031A260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007242C0 (Proto 0x0031A260, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D648C[];
extern "C" char DAT_007D6494[];
extern "C" Object DAT_00829530;
extern "C" char sub_005D2990[];

void __cdecl sub_007242C0(void)
{
    DAT_00829530.sub_00491760((int)DAT_007D6494, (int)DAT_007D648C, (int)sub_005D2990, 0, 3, 3);
}
