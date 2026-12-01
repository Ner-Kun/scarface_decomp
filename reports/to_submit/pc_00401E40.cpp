// verify: python portal/verify.py reports/to_submit/pc_00401E40.cpp --va 0x00401E40 --bin pc --match 'sub_00401E40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401E40
// what: Sets flag bit 2 of the byte at +0x198.
// how: twin
// unit: same source as xb 0x000CF4E0 (sub_000CF4E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00401E40
{
public:
    void sub_00401E40(bool value);
    char m_pad00[0x198];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00401E40::sub_00401E40(bool value)
{
    m_Flag2 = value;
}
