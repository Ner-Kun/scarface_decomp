// verify: python portal/verify.py reports/to_submit/pc_00483FD0.cpp --va 0x00483FD0 --bin pc --match 'sub_00483FD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483FD0
// what: Says whether the pointer at +0x64 is set.
// how: twin
// unit: same source as xb 0x000C6270 (sub_000C6270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00483FD0
{
public:
    int sub_00483FD0();
    char m_pad00[0x64];
    void* m_Field64; // +0x64
};

int Class_00483FD0::sub_00483FD0()
{
    return m_Field64 != 0;
}
