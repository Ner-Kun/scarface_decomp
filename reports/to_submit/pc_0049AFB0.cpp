// verify: python portal/verify.py reports/to_submit/pc_0049AFB0.cpp --va 0x0049AFB0 --bin pc --match 'sub_0049AFB0'
// bin: pc
// va: 0x0049AFB0
// unit: byte twin of xb 0x00077BE0 (sub_00077BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00077BA0 (0x00077BA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049AFB0 (0x00077BE0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A5770(int);
};

void __cdecl sub_0049AFB0(int a1, int a2)
{
    ((Object*)*(int*)(a1 + 4))->sub_004A5770(a2);
}
