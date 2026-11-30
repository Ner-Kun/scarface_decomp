// verify: python portal/verify.py reports/to_submit/pc_00430630.cpp --va 0x00430630 --bin pc --match 'sub_00430630'
// bin: pc
// va: 0x00430630
// what: Gives a block back to heap 7 (sub_002444F0) and returns true.
// how: twin
// unit: byte twin of xb 0x000EB740 (xb_000EB740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_006DC430(int, int);

bool __cdecl sub_00430630(int a1)
{
    sub_006DC430(7, a1);
    return true;
}
