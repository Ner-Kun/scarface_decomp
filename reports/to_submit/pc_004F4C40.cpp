// verify: python portal/verify.py reports/to_submit/pc_004F4C40.cpp --va 0x004F4C40 --bin pc --match 'sub_004F4C40'
// bin: pc
// va: 0x004F4C40
// unit: byte twin of xb 0x00230690 (sub_00230690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_00604CF0(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_004F4C40(int a1, int a2, int* a3)
{
    sub_00604CF0(sub_004C05C0(a3[1]));
}
