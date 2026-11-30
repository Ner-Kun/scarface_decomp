// verify: python portal/verify.py reports/to_submit/pc_00461E20.cpp --va 0x00461E20 --bin pc --match 'sub_00461E20'
// bin: pc
// va: 0x00461E20
// unit: byte twin of xb 0x00048120 (sub_00048120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00048100 (0x00048100), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00461E20 (0x00048120, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004582F0(int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461E20(int a1)
{
    ((Object*)*(int*)(DAT_008111D0 + 16))->sub_004582F0(a1);
}
