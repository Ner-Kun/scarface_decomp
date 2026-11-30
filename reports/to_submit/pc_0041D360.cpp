// verify: python portal/verify.py reports/to_submit/pc_0041D360.cpp --va 0x0041D360 --bin pc --match 'sub_0041D360'
// bin: pc
// va: 0x0041D360
// what: Stores a number at +0x30 and returns true.
// how: twin
// unit: same source as xb 0x000E8870 (sub_000E8870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D360
{
public:
    bool sub_0041D360(float value);
    char m_pad00[0x30];
    float m_Field30; // +0x30
};

bool Class_0041D360::sub_0041D360(float value)
{
    m_Field30 = value;
    return true;
}
