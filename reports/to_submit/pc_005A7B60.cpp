// verify: python portal/verify.py reports/to_submit/pc_005A7B60.cpp --va 0x005A7B60 --bin pc --match 'sub_005A7B60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A7B60
// what: Sets flag bit 1 of the byte at +0x54D.
// how: twin
// unit: same source as xb 0x001A39E0 (sub_001A39E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005A7B60
{
public:
    void sub_005A7B60(bool value);
    char m_pad00[0x54D];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

void Class_005A7B60::sub_005A7B60(bool value)
{
    m_Flag1 = value;
}
