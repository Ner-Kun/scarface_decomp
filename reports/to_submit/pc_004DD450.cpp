// verify: python portal/verify.py reports/to_submit/pc_004DD450.cpp --va 0x004DD450 --bin pc --match 'sub_004DD450' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD450
// what: Says whether the pointer at +0xC is set.
// how: twin
// unit: same source as xb 0x000B8900 (sub_000B8900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004DD450
{
public:
    int sub_004DD450();
    char m_pad00[0xC];
    void* m_FieldC; // +0xC
};

int Class_004DD450::sub_004DD450()
{
    return m_FieldC != 0;
}
