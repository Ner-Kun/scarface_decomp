// verify: python portal/verify.py reports/to_submit/pc_006EE850.cpp --va 0x006EE850 --bin pc
// bin: pc
// va: 0x006EE850
// what: Calls sub_00244510 with 0 and its third argument; the first two are ignored.
// how: twin
// unit: same source as xb 0x002CF940 (xb_002CF940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_006DC450(int, int);

void __cdecl sub_006EE850(int a1, int a2, int a3)
{
    sub_006DC450(0, a3);
}
