// verify: python portal/verify.py reports/to_submit/pc_004F7B60.cpp --va 0x004F7B60 --bin pc --match 'vfunc_00@AIActionTreeCreatingTask@@|vfunc_00@AIActionTreeCreatingTask@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F7B60
// what: Says whether sub_000CA1C0 on the member at +0x108 answers no.
// how: twin
// unit: same source as xb 0x000EF270 (AIActionTreeCreatingTask::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F7B60
{
public:
    bool sub_00401220();
};

class Class_004F7B60
{
public:
    int sub_004F7B60();
    char m_pad00[0x108];
    Member_004F7B60 m_Field108; // +0x108
};

int Class_004F7B60::sub_004F7B60()
{
    return !m_Field108.sub_00401220();
}
