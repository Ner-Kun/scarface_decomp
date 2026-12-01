// verify: python portal/verify.py reports/to_submit/pc_00570A90.cpp --va 0x00570A90 --bin pc --match 'sub_00570A90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00570A90
// what: Says whether the pointer at +0x90 is set.
// how: twin
// unit: same source as xb 0x001624F0 (sub_001624F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00570A90
{
public:
    int sub_00570A90();
    char m_pad00[0x90];
    void* m_Field90; // +0x90
};

int Class_00570A90::sub_00570A90()
{
    return m_Field90 != 0;
}
