// verify: python portal/verify.py reports/to_submit/pc_004B4430.cpp --va 0x004B4430 --bin pc --match 'sub_004B4430'
// bin: pc
// va: 0x004B4430
// what: Always returns 15.
// how: twin
// unit: byte twin of xb 0x0008FDB0 (sub_0008FDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

char __cdecl sub_004B4430(void)
{
    return 15;
}
