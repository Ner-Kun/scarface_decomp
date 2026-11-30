// verify: python portal/verify.py reports/to_submit/pc_00517CA0.cpp --va 0x00517CA0 --bin pc --match 'sub_00517CA0'
// bin: pc
// va: 0x00517CA0
// what: Stores a number at +0x38.
// how: twin
// unit: same source as xb 0x0010EC20 (sub_0010EC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00517CA0
{
public:
    void sub_00517CA0(float value);
    char m_pad00[0x38];
    float m_Field38; // +0x38
};

void Class_00517CA0::sub_00517CA0(float value)
{
    m_Field38 = value;
}
