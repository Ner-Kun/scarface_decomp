// verify: python portal/verify.py reports/to_submit/pc_00604BC0.cpp --va 0x00604BC0 --bin pc --match 'vfunc_51@TriggeredSpawnObject@@|vfunc_51@TriggeredSpawnObject@'
// bin: pc
// va: 0x00604BC0
// what: Reads flag bit 0 of the byte at +0x1F4.
// how: twin
// unit: byte twin of xb 0x001EA810 (TriggeredSpawnObject::vfunc_51): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00604BC0
{
public:
    bool sub_00604BC0();
    char m_pad00[0x1F4];
    unsigned char m_Flag0 : 1;
};

bool Class_00604BC0::sub_00604BC0()
{
    return m_Flag0;
}
