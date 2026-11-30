// verify: python portal/verify.py reports/to_submit/pc_00573450.cpp --va 0x00573450 --bin pc --match 'sub_00573450'
// bin: pc
// va: 0x00573450
// what: Reads flag bit 5 of the byte at +0x423.
// how: twin
// unit: byte twin of xb 0x00164EB0 (sub_00164EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00573450
{
public:
    bool sub_00573450();
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

bool Class_00573450::sub_00573450()
{
    return m_Flag5;
}
