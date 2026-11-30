// verify: python portal/verify.py reports/to_submit/pc_005D86C0.cpp --va 0x005D86C0 --bin pc --match 'sub_005D86C0'
// bin: pc
// va: 0x005D86C0
// what: When its argument is not 0, hands it to 0x702E0 with 0, 0, 0 and -1.
// how: twin
// unit: same source as xb 0x001ABFC0 (xb_001ABFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_004922D0(int a1, int a2, int a3, int a4, int a5);

void __cdecl sub_005D86C0(int a1)
{
    if (a1) {
        sub_004922D0(a1, 0, 0, 0, -1);
    }
}
