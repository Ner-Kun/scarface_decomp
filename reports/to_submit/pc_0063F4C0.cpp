// verify: python portal/verify.py reports/to_submit/pc_0063F4C0.cpp --va 0x0063F4C0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063F4C0
// what: Sets bit 1 of the flags byte at 0x49153F from a bool.
// how: twin
// unit: same source as xb 0x0021FD80 (xb_0021FD80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Bits_0063F4C0
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

extern "C" Bits_0063F4C0 DAT_0082F4CF;

void __cdecl sub_0063F4C0(bool value)
{
    DAT_0082F4CF.m_Flag1 = value;
}
