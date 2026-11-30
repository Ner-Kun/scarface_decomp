// verify: python portal/verify.py reports/to_submit/pc_00461C10.cpp --va 0x00461C10 --bin pc --match 'sub_00461C10'
// bin: pc
// va: 0x00461C10
// unit: byte twin of xb 0x00047F70 (sub_00047F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00047E90 (0x00047E90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00461C10 (0x00047F70, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046A2B0(int, int, int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461C10(int a1, int a2, int a3)
{
    ((Object*)*(int*)(DAT_008111D0 + 28))->sub_0046A2B0(a1, a2, a3);
}
