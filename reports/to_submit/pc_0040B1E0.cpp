// verify: python portal/verify.py reports/to_submit/pc_0040B1E0.cpp --va 0x0040B1E0 --bin pc --match 'sub_0040B1E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B1E0
// what: Sets flag bit 3 of the byte at +0x22E.
// how: twin
// unit: same source as xb 0x000D8A10 (sub_000D8A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040B1E0
{
public:
    void sub_0040B1E0(bool value);
    char m_pad00[0x22E];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_0040B1E0::sub_0040B1E0(bool value)
{
    m_Flag3 = value;
}
