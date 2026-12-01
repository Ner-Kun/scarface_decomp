// verify: python portal/verify.py reports/to_submit/pc_0051C170.cpp --va 0x0051C170 --bin pc --match 'sub_0051C170' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051C170
// what: Says whether the pointer at +0x80 is set.
// how: twin
// unit: same source as xb 0x00113040 (sub_00113040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0051C170
{
public:
    int sub_0051C170();
    char m_pad00[0x80];
    void* m_Field80; // +0x80
};

int Class_0051C170::sub_0051C170()
{
    return m_Field80 != 0;
}
