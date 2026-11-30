// verify: python portal/verify.py reports/to_submit/pc_00420F40.cpp --va 0x00420F40 --bin pc --match 'vfunc_02@CollisionBehaviourTypeGroup@@|vfunc_02@CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x00420F40
// what: Reads flag bit 2 of the byte at +0x1E.
// how: twin
// unit: byte twin of xb 0x00012A20 (CollisionBehaviourTypeGroup::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00420F40
{
public:
    bool sub_00420F40();
    char m_pad00[0x1E];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

bool Class_00420F40::sub_00420F40()
{
    return m_Flag2;
}
