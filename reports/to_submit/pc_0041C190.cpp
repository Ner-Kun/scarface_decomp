// verify: python portal/verify.py reports/to_submit/pc_0041C190.cpp --va 0x0041C190 --bin pc --match 'sub_0041C190'
// bin: pc
// va: 0x0041C190
// what: Stores a number at +0x38 and returns true.
// how: twin
// unit: same source as xb 0x000E8890 (sub_000E8890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041C190
{
public:
    bool sub_0041C190(float value);
    char m_pad00[0x38];
    float m_Field38; // +0x38
};

bool Class_0041C190::sub_0041C190(float value)
{
    m_Field38 = value;
    return true;
}
