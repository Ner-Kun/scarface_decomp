// verify: python portal/verify.py reports/to_submit/pc_00642550.cpp --va 0x00642550 --bin pc --match 'sub_00642550'
// bin: pc
// va: 0x00642550
// unit: same source as xb 0x00222E10 (sub_00222E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0063F410(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_00642550(int a1, int a2, int* a3)
{
    sub_0063F410(sub_004C05C0(a3[1]));
}
