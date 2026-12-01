// verify: python portal/verify.py reports/to_submit/pc_006421E0.cpp --va 0x006421E0 --bin pc --match 'sub_006421E0'
// bin: pc
// va: 0x006421E0
// unit: same source as xb 0x00222AA0 (sub_00222AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_00640D50(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_006421E0(int a1, int a2, int* a3)
{
    sub_00640D50(sub_004C05C0(a3[1]));
}
