// verify: python portal/verify.py reports/to_submit/pc_00573100.cpp --va 0x00573100 --bin pc --match 'sub_00573100'
// bin: pc
// va: 0x00573100
// what: Stores a number at +0x414.
// how: twin
// unit: same source as xb 0x00164B50 (sub_00164B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00573100
{
public:
    void sub_00573100(float value);
    char m_pad00[0x414];
    float m_Field414; // +0x414
};

void Class_00573100::sub_00573100(float value)
{
    m_Field414 = value;
}
