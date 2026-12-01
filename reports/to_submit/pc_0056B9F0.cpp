// verify: python portal/verify.py reports/to_submit/pc_0056B9F0.cpp --va 0x0056B9F0 --bin pc --match 'sub_0056B9F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056B9F0
// what: Says whether the pointer at +0x30 is set.
// how: twin
// unit: same source as xb 0x00161030 (sub_00161030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0056B9F0
{
public:
    int sub_0056B9F0();
    char m_pad00[0x30];
    void* m_Field30; // +0x30
};

int Class_0056B9F0::sub_0056B9F0()
{
    return m_Field30 != 0;
}
