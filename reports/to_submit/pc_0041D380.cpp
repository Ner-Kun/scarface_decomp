// verify: python portal/verify.py reports/to_submit/pc_0041D380.cpp --va 0x0041D380 --bin pc --match 'sub_0041D380'
// bin: pc
// va: 0x0041D380
// what: Stores a number at +0x3C and returns true.
// how: twin
// unit: same source as xb 0x000E88A0 (sub_000E88A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D380
{
public:
    bool sub_0041D380(float value);
    char m_pad00[0x3C];
    float m_Field3C; // +0x3C
};

bool Class_0041D380::sub_0041D380(float value)
{
    m_Field3C = value;
    return true;
}
