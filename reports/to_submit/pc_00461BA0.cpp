// verify: python portal/verify.py reports/to_submit/pc_00461BA0.cpp --va 0x00461BA0 --bin pc --match 'sub_00461BA0'
// bin: pc
// va: 0x00461BA0
// unit: byte twin of xb 0x00047F00 (sub_00047F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047EC0 (0x00047EC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00461BA0 (0x00047F00, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046A140(int, int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461BA0(int a1, int a2)
{
    ((Object*)*(int*)(DAT_008111D0 + 28))->sub_0046A140(a1, a2);
}
