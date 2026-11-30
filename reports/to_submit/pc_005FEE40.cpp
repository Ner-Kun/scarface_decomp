// verify: python portal/verify.py reports/to_submit/pc_005FEE40.cpp --va 0x005FEE40 --bin pc --match 'sub_005FEE40'
// bin: pc
// va: 0x005FEE40
// unit: byte twin of xb 0x0011CB10 (sub_0011CB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FEE40 (0x0011CB10, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005FDA50(int);
};

extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_005FEE40(int a1, int a2)
{
    ((Object*)a1)->sub_005FDA50(sub_004C05C0(a2));
}
