// verify: python portal/verify.py reports/to_submit/pc_00605400.cpp --va 0x00605400 --bin pc --match 'vfunc_46@WorldAmbienceSpawnObject@@|vfunc_46@WorldAmbienceSpawnObject@'
// bin: pc
// va: 0x00605400
// what: Reads flag bit 4 of the byte at +0xB3.
// how: twin
// unit: byte twin of xb 0x001EAFE0 (WorldAmbienceSpawnObject::vfunc_46): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00605400
{
public:
    bool sub_00605400();
    char m_pad00[0xB3];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

bool Class_00605400::sub_00605400()
{
    return m_Flag4;
}
