// verify: python portal/verify.py reports/to_submit/pc_00401E30.cpp --va 0x00401E30 --bin pc --match 'sub_00401E30'
// bin: pc
// va: 0x00401E30
// what: Reads flag bit 2 of the byte at +0x198.
// how: twin
// unit: byte twin of xb 0x000CF4D0 (sub_000CF4D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00401E30
{
public:
    bool sub_00401E30();
    char m_pad00[0x198];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

bool Class_00401E30::sub_00401E30()
{
    return m_Flag2;
}
