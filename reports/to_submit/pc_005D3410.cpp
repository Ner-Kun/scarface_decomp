// verify: python portal/verify.py reports/to_submit/pc_005D3410.cpp --va 0x005D3410 --bin pc --match 'sub_005D3410'
// bin: pc
// va: 0x005D3410
// unit: same source as xb 0x001BED00 (sub_001BED00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00024DC0 (0x00024DC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005D3410 (0x001BED00, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005D05B0(int);
};

extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_005D3410(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_005D05B0(sub_004C05C0(*(int*)(a3 + 8)));
}
