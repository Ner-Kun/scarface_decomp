// verify: python portal/verify.py reports/to_submit/pc_00517E60.cpp --va 0x00517E60 --bin pc --match 'sub_00517E60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00517E60
// what: Says whether the pointer at +0x8C is set.
// how: twin
// unit: same source as xb 0x0010EDB0 (sub_0010EDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00517E60
{
public:
    int sub_00517E60();
    char m_pad00[0x8C];
    void* m_Field8C; // +0x8C
};

int Class_00517E60::sub_00517E60()
{
    return m_Field8C != 0;
}
