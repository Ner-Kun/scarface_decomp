// verify: python portal/verify.py reports/to_submit/pc_005688A0.cpp --va 0x005688A0 --bin pc --match 'sub_005688A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005688A0
// what: Says whether the pointer at +0xAC is set.
// how: twin
// unit: same source as xb 0x0015A560 (sub_0015A560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005688A0
{
public:
    int sub_005688A0();
    char m_pad00[0xAC];
    void* m_FieldAC; // +0xAC
};

int Class_005688A0::sub_005688A0()
{
    return m_FieldAC != 0;
}
