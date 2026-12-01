// verify: python portal/verify.py reports/to_submit/pc_00442FE0.cpp --va 0x00442FE0 --bin pc --match 'vfunc_53@GameSimObject@@|vfunc_53@GameSimObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442FE0
// what: Sets flag bit 2 of the byte at +0xA5.
// how: twin
// unit: same source as xb 0x0002A340 (GameSimObject::vfunc_53): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00442FE0
{
public:
    void sub_00442FE0(bool value);
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00442FE0::sub_00442FE0(bool value)
{
    m_Flag2 = value;
}
