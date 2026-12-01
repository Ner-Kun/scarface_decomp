// verify: python portal/verify.py reports/to_submit/pc_0040B1B0.cpp --va 0x0040B1B0 --bin pc --match 'sub_0040B1B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B1B0
// what: Says whether the pointer at +0x228 is set.
// how: twin
// unit: same source as xb 0x000D89E0 (sub_000D89E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040B1B0
{
public:
    int sub_0040B1B0();
    char m_pad00[0x228];
    void* m_Field228; // +0x228
};

int Class_0040B1B0::sub_0040B1B0()
{
    return m_Field228 != 0;
}
