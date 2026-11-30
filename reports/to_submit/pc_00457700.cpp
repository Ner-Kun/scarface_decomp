// verify: python portal/verify.py reports/to_submit/pc_00457700.cpp --va 0x00457700 --bin pc --match 'sub_00457700'
// bin: pc
// va: 0x00457700
// what: Script command TimeOfDay_Enable: turns the time of day system on or off, by the script's true or false.
// how: twin
// unit: same source as xb 0x0003D960 (sub_0003D960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_00461B50(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_00457700(int a1, int a2, int* a3)
{
    sub_00461B50(sub_004C05C0(a3[1]));
}
