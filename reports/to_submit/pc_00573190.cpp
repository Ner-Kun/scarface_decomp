// verify: python portal/verify.py reports/to_submit/pc_00573190.cpp --va 0x00573190 --bin pc --match 'sub_00573190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00573190
// what: Sets flag bit 2 of the byte at +0x423.
// how: twin
// unit: same source as xb 0x00164BF0 (sub_00164BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00573190
{
public:
    void sub_00573190(bool value);
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00573190::sub_00573190(bool value)
{
    m_Flag2 = value;
}
