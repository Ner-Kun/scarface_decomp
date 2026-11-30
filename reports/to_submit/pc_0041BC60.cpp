// verify: python portal/verify.py reports/to_submit/pc_0041BC60.cpp --va 0x0041BC60 --bin pc --match 'sub_0041BC60'
// bin: pc
// va: 0x0041BC60
// what: Stores a number at +0x2C and returns true.
// how: twin
// unit: same source as xb 0x000E8860 (sub_000E8860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041BC60
{
public:
    bool sub_0041BC60(float value);
    char m_pad00[0x2C];
    float m_Field2C; // +0x2C
};

bool Class_0041BC60::sub_0041BC60(float value)
{
    m_Field2C = value;
    return true;
}
