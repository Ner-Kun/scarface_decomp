// verify: python portal/verify.py reports/to_submit/pc_00570AA0.cpp --va 0x00570AA0 --bin pc --match 'sub_00570AA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00570AA0
// what: Sets flag bit 2 of the byte at +0xB9.
// how: twin
// unit: same source as xb 0x00162500 (sub_00162500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00570AA0
{
public:
    void sub_00570AA0(bool value);
    char m_pad00[0xB9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00570AA0::sub_00570AA0(bool value)
{
    m_Flag2 = value;
}
