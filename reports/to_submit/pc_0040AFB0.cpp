// verify: python portal/verify.py reports/to_submit/pc_0040AFB0.cpp --va 0x0040AFB0 --bin pc --match 'sub_0040AFB0'
// bin: pc
// va: 0x0040AFB0
// what: Reads flag bit 6 of the byte at +0x22D.
// how: twin
// unit: byte twin of xb 0x000D88E0 (sub_000D88E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040AFB0
{
public:
    bool sub_0040AFB0();
    char m_pad00[0x22D];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

bool Class_0040AFB0::sub_0040AFB0()
{
    return m_Flag6;
}
