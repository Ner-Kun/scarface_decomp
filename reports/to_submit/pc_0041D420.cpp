// verify: python portal/verify.py reports/to_submit/pc_0041D420.cpp --va 0x0041D420 --bin pc --match 'sub_0041D420'
// bin: pc
// va: 0x0041D420
// what: Stores a number at +0x5C and returns true.
// how: twin
// unit: same source as xb 0x000E8940 (sub_000E8940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041D420
{
public:
    bool sub_0041D420(float value);
    char m_pad00[0x5C];
    float m_Field5C; // +0x5C
};

bool Class_0041D420::sub_0041D420(float value)
{
    m_Field5C = value;
    return true;
}
