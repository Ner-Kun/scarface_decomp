// verify: python portal/verify.py reports/to_submit/pc_0071D560.cpp --va 0x0071D560 --bin pc --match 'sub_0071D560'
// bin: pc
// va: 0x0071D560
// unit: byte twin of xb 0x00313B40 (sub_00313B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D560 (Proto 0x00313B40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1E78[];
extern "C" Object DAT_0081297C;
extern "C" char sub_0048A250[];

void __cdecl sub_0071D560(void)
{
    DAT_0081297C.sub_00491760(0, (int)DAT_007C1E78, (int)sub_0048A250, 0, 1, 1);
}
