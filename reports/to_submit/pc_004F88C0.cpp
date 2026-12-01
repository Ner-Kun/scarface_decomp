// verify: python portal/verify.py reports/to_submit/pc_004F88C0.cpp --va 0x004F88C0 --bin pc --match 'vfunc_07@GlanceAtOvertakingPed@@|vfunc_07@GlanceAtOvertakingPed@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F88C0
// what: Says whether sub_000CA1C0 on the member at +0x14 answers no.
// how: twin
// unit: same source as xb 0x000EFCF0 (GlanceAtOvertakingPed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F88C0
{
public:
    bool sub_00401220();
};

class Class_004F88C0
{
public:
    int sub_004F88C0();
    char m_pad00[0x14];
    Member_004F88C0 m_Field14; // +0x14
};

int Class_004F88C0::sub_004F88C0()
{
    return !m_Field14.sub_00401220();
}
