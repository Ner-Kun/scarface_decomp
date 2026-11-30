// verify: python portal/verify.py reports/to_submit/pc_004A6450.cpp --va 0x004A6450 --bin pc --match 'sub_004A6450'
// bin: pc
// va: 0x004A6450
// unit: byte twin of xb 0x000824D0 (sub_000824D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002DCB0 (0x0002DCB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004A6450 (0x000824D0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A63E0(int);
};

void __cdecl sub_004A6450(int a1, int a2)
{
    ((Object*)a1)->sub_004A63E0(a2);
}
