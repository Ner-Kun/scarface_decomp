// verify: python portal/verify.py reports/to_submit/pc_004B4420.cpp --va 0x004B4420 --bin pc --match 'sub_004B4420'
// bin: pc
// va: 0x004B4420
// what: Always returns 5.
// how: twin
// unit: byte twin of xb 0x0008FDA0 (sub_0008FDA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

char __cdecl sub_004B4420(void)
{
    return 5;
}
