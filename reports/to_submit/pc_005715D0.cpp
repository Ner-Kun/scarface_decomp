// verify: python portal/verify.py reports/to_submit/pc_005715D0.cpp --va 0x005715D0 --bin pc --match 'vfunc_17@CharacterObject@@|vfunc_17@CharacterObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005715D0
// what: Sets flag bit 1 of the byte at +0xA5.
// how: twin
// unit: same source as xb 0x001632B0 (CharacterObject::vfunc_17): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005715D0
{
public:
    void sub_005715D0(bool value);
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

void Class_005715D0::sub_005715D0(bool value)
{
    m_Flag1 = value;
}
