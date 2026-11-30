// verify: python portal/verify.py reports/to_submit/pc_00692840.cpp --va 0x00692840 --bin pc --match 'sub_00692840'
// bin: pc
// va: 0x00692840
// what: Stores a number at +0x18.
// how: twin
// unit: same source as xb 0x000CE7F0 (sub_000CE7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00692840
{
public:
    void sub_00692840(float value);
    char m_pad00[0x18];
    float m_Field18; // +0x18
};

void Class_00692840::sub_00692840(float value)
{
    m_Field18 = value;
}
