// verify: python portal/verify.py reports/to_submit/pc_0063F3F0.cpp --va 0x0063F3F0 --bin pc
// bin: pc
// va: 0x0063F3F0
// what: Sets bit 4 of the flags byte at 0x49153D from a bool.
// how: twin
// unit: byte twin of xb 0x0021FCB0 (xb_0021FCB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Bits_0063F3F0
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

extern "C" Bits_0063F3F0 DAT_0082F4CD;

void __cdecl sub_0063F3F0(bool value)
{
    DAT_0082F4CD.m_Flag4 = value;
}
