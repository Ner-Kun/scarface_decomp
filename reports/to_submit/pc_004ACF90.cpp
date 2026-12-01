// verify: python portal/verify.py reports/to_submit/pc_004ACF90.cpp --va 0x004ACF90 --bin pc --match 'sub_004ACF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACF90
// what: Sets flag bit 3 of the byte at +0x151.
// how: twin
// unit: same source as xb 0x00088360 (sub_00088360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004ACF90
{
public:
    void sub_004ACF90(bool value);
    char m_pad00[0x151];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_004ACF90::sub_004ACF90(bool value)
{
    m_Flag3 = value;
}
