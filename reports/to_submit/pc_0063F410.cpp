// verify: python portal/verify.py reports/to_submit/pc_0063F410.cpp --va 0x0063F410 --bin pc
// bin: pc
// va: 0x0063F410
// what: Sets bit 5 of the flags byte at 0x491534 from a bool.
// how: twin
// unit: byte twin of xb 0x0021FCD0 (xb_0021FCD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Bits_0063F410
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

extern "C" Bits_0063F410 DAT_0082F4C4;

void __cdecl sub_0063F410(bool value)
{
    DAT_0082F4C4.m_Flag5 = value;
}
