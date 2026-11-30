// verify: python portal/verify.py reports/to_submit/pc_0041D470.cpp --va 0x0041D470 --bin pc --match 'sub_0041D470'
// bin: pc
// va: 0x0041D470
// what: Stores a number at +0x6C and returns true.
// how: twin
// unit: same source as xb 0x000E8990 (sub_000E8990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D470
{
public:
    bool sub_0041D470(float value);
    char m_pad00[0x6C];
    float m_Field6C; // +0x6C
};

bool Class_0041D470::sub_0041D470(float value)
{
    m_Field6C = value;
    return true;
}
