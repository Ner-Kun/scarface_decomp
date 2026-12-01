// verify: python portal/verify.py reports/to_submit/pc_00640D50.cpp --va 0x00640D50 --bin pc --match 'sub_00640D50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00640D50
// what: Sets bit 1 of the flags byte at the global 0x491534 from a bool, then goes on to 0x220F60.
// how: twin
// unit: same source as xb 0x00221690 (xb_00221690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Flags_0082F4C4
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

extern "C" Flags_0082F4C4 DAT_0082F4C4;
extern "C" void __cdecl sub_00640680();

void __cdecl sub_00640D50(bool value)
{
    DAT_0082F4C4.m_Flag1 = value;
    sub_00640680();
}
