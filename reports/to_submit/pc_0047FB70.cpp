// verify: python portal/verify.py reports/to_submit/pc_0047FB70.cpp --va 0x0047FB70 --bin pc --match 'sub_0047FB70'
// bin: pc
// va: 0x0047FB70
// what: Passes the same value to two other functions, one after the other.
// how: twin
// unit: byte twin of xb 0x000643F0 (sub_000643F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: DF_vDrawLayers, link-order) (the xb match), carried over by port_twins.py

// sub_0047FB70 (0x000643F0, 22 bytes)

extern "C" void __cdecl sub_0047F940(int);
extern "C" void __cdecl sub_0047CB90(int);

// Calls the two functions with the same argument.
void __cdecl sub_0047FB70(int a1)
{
    sub_0047F940(a1);
    sub_0047CB90(a1);
}
