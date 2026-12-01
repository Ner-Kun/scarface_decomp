// verify: python portal/verify.py reports/to_submit/pc_004F8990.cpp --va 0x004F8990 --bin pc --match 'vfunc_00@GlanceAbsentMindedly@@|vfunc_00@GlanceAbsentMindedly@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F8990
// what: Says whether sub_000CA1C0 on the member at +0x10 answers no.
// how: twin
// unit: same source as xb 0x000EFDE0 (GlanceAbsentMindedly::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F8990
{
public:
    bool sub_00401220();
};

class Class_004F8990
{
public:
    int sub_004F8990();
    char m_pad00[0x10];
    Member_004F8990 m_Field10; // +0x10
};

int Class_004F8990::sub_004F8990()
{
    return !m_Field10.sub_00401220();
}
