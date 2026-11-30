// verify: python portal/verify.py reports/to_submit/pc_004576E0.cpp --va 0x004576E0 --bin pc --match 'sub_004576E0'
// bin: pc
// va: 0x004576E0
// what: Script command DisplayInteriors_Enable: turns the drawing of interiors on or off, by the script's true or false.
// how: twin
// unit: same source as xb 0x0003D940 (sub_0003D940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_00461DF0(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_004576E0(int a1, int a2, int* a3)
{
    sub_00461DF0(sub_004C05C0(a3[1]));
}
