// verify: python portal/verify.py reports/to_submit/pc_005733E0.cpp --va 0x005733E0 --bin pc --match 'sub_005733E0'
// bin: pc
// va: 0x005733E0
// what: Reads flag bit 3 of the byte at +0x423.
// how: twin
// unit: byte twin of xb 0x00164E40 (sub_00164E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005733E0
{
public:
    bool sub_005733E0();
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool Class_005733E0::sub_005733E0()
{
    return m_Flag3;
}
