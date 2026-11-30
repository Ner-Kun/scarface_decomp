// verify: python portal/verify.py reports/to_submit/pc_0041D3C0.cpp --va 0x0041D3C0 --bin pc --match 'sub_0041D3C0'
// bin: pc
// va: 0x0041D3C0
// what: Stores a number at +0x48 and returns true.
// how: twin
// unit: same source as xb 0x000E88E0 (sub_000E88E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D3C0
{
public:
    bool sub_0041D3C0(float value);
    char m_pad00[0x48];
    float m_Field48; // +0x48
};

bool Class_0041D3C0::sub_0041D3C0(float value)
{
    m_Field48 = value;
    return true;
}
