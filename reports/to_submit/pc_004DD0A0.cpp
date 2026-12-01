// verify: python portal/verify.py reports/to_submit/pc_004DD0A0.cpp --va 0x004DD0A0 --bin pc --match 'sub_004DD0A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD0A0
// what: Says whether the pointer at +0x4 is set.
// how: twin
// unit: same source as xb 0x000B8530 (sub_000B8530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004DD0A0
{
public:
    int sub_004DD0A0();
    char m_pad00[0x4];
    void* m_Field4; // +0x4
};

int Class_004DD0A0::sub_004DD0A0()
{
    return m_Field4 != 0;
}
