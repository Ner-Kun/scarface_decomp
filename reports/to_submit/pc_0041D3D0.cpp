// verify: python portal/verify.py reports/to_submit/pc_0041D3D0.cpp --va 0x0041D3D0 --bin pc --match 'sub_0041D3D0'
// bin: pc
// va: 0x0041D3D0
// what: Stores a number at +0x4C and returns true.
// how: twin
// unit: same source as xb 0x000E88F0 (sub_000E88F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D3D0
{
public:
    bool sub_0041D3D0(float value);
    char m_pad00[0x4C];
    float m_Field4C; // +0x4C
};

bool Class_0041D3D0::sub_0041D3D0(float value)
{
    m_Field4C = value;
    return true;
}
