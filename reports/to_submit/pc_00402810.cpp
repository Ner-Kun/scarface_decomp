// verify: python portal/verify.py reports/to_submit/pc_00402810.cpp --va 0x00402810 --bin pc --match 'sub_00402810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402810
// what: Sets flag bit 3 of the byte at +0x198.
// how: twin
// unit: same source as xb 0x000CFE00 (sub_000CFE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402810
{
public:
    void sub_00402810(bool value);
    char m_pad00[0x198];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_00402810::sub_00402810(bool value)
{
    m_Flag3 = value;
}
