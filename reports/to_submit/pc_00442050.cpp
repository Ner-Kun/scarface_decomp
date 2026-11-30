// verify: python portal/verify.py reports/to_submit/pc_00442050.cpp --va 0x00442050 --bin pc --match 'vfunc_18@GameObject@@|vfunc_18@GameObject@'
// bin: pc
// va: 0x00442050
// what: Reads flag bit 3 of the byte at +0x1E.
// how: twin
// unit: byte twin of xb 0x000294F0 (GameObject::vfunc_18): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00442050
{
public:
    bool sub_00442050();
    char m_pad00[0x1E];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool Class_00442050::sub_00442050()
{
    return m_Flag3;
}
