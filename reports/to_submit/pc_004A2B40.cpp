// verify: python portal/verify.py reports/to_submit/pc_004A2B40.cpp --va 0x004A2B40 --bin pc --match 'sub_004A2B40'
// bin: pc
// va: 0x004A2B40
// unit: byte twin of xb 0x0007F060 (sub_0007F060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002DCB0 (0x0002DCB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004A2B40 (0x0007F060, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A2780(int);
};

void __cdecl sub_004A2B40(int a1, int a2)
{
    ((Object*)a1)->sub_004A2780(a2);
}
