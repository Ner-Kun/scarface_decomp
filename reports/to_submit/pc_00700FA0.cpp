// verify: python portal/verify.py reports/to_submit/pc_00700FA0.cpp --va 0x00700FA0 --bin pc --match 'sub_00700FA0'
// bin: pc
// va: 0x00700FA0
// what: Hands the global 0x4C0534, its argument and 16 to 0x2444A0.
// how: twin
// unit: byte twin of xb 0x002E2960 (xb_002E2960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_006DC3E0(int a1, int a2, int a3);
extern "C" int DAT_0085D5A4;

void __stdcall sub_00700FA0(int a1)
{
    sub_006DC3E0(DAT_0085D5A4, a1, 0x10);
}
