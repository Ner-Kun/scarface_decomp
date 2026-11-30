// verify: python portal/verify.py reports/to_submit/pc_004575E0.cpp --va 0x004575E0 --bin pc --match 'sub_004575E0'
// bin: pc
// va: 0x004575E0
// what: Converts the second word of the third argument and passes the result on.
// how: twin
// unit: same source as xb 0x0003D840 (sub_0003D840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00462150(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_004575E0(int a1, int a2, int* a3)
{
    sub_00462150(sub_004C05C0(a3[1]));
}
