// verify: python portal/verify.py reports/to_submit/pc_0071F930.cpp --va 0x0071F930 --bin pc --match 'sub_0071F930'
// bin: pc
// va: 0x0071F930
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x00320350 (sub_00320350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F930 (0x00320350, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004374C0(int, int, int, int, int, int, int, int, int, int);
};

extern "C" char DAT_0073E71C[];
extern "C" Object DAT_0082350C;
extern "C" char sub_004F7950[];

void __cdecl sub_0071F930(void)
{
    DAT_0082350C.sub_004374C0(9, 48, 16, 96, 9, (int)DAT_0073E71C, (int)sub_004F7950, 509, 3, 0);
}
