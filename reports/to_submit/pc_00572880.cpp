// verify: python portal/verify.py reports/to_submit/pc_00572880.cpp --va 0x00572880 --bin pc --match 'sub_00572880' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00572880
// what: Says whether the pointer at +0x2E8 is set.
// how: twin
// unit: same source as xb 0x00164340 (sub_00164340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00572880
{
public:
    int sub_00572880();
    char m_pad00[0x2E8];
    void* m_Field2E8; // +0x2E8
};

int Class_00572880::sub_00572880()
{
    return m_Field2E8 != 0;
}
