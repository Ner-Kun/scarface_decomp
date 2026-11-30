// verify: python portal/verify.py reports/to_submit/pc_005895B0.cpp --va 0x005895B0 --bin pc --match 'sub_005895B0'
// bin: pc
// va: 0x005895B0
// what: Stores a number at +0x434.
// how: twin
// unit: same source as xb 0x00179DC0 (sub_00179DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005895B0
{
public:
    void sub_005895B0(float value);
    char m_pad00[0x434];
    float m_Field434; // +0x434
};

void Class_005895B0::sub_005895B0(float value)
{
    m_Field434 = value;
}
