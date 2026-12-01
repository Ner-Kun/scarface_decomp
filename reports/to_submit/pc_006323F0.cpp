// verify: python portal/verify.py reports/to_submit/pc_006323F0.cpp --va 0x006323F0 --bin pc --match 'vfunc_51@AirplaneObject@@|vfunc_51@AirplaneObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006323F0
// what: Sets flag bit 3 of the byte at +0xE9.
// how: twin
// unit: same source as xb 0x00213540 (AirplaneObject::vfunc_51): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_006323F0
{
public:
    void sub_006323F0(bool value);
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_006323F0::sub_006323F0(bool value)
{
    m_Flag3 = value;
}
