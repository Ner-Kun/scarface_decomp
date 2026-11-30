// verify: python portal/verify.py reports/to_submit/pc_00721400.cpp --va 0x00721400 --bin pc --match 'sub_00721400'
// bin: pc
// va: 0x00721400
// unit: byte twin of xb 0x00317910 (sub_00317910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721400 (Proto 0x00317910, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CE990[];
extern "C" char DAT_007CE9A0[];
extern "C" Object DAT_008253D4;
extern "C" char sub_0056A750[];

void __cdecl sub_00721400(void)
{
    DAT_008253D4.sub_00491760((int)DAT_007CE9A0, (int)DAT_007CE990, (int)sub_0056A750, 0, 3, 3);
}
