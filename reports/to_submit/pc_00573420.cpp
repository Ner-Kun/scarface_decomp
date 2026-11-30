// verify: python portal/verify.py reports/to_submit/pc_00573420.cpp --va 0x00573420 --bin pc --match 'sub_00573420'
// bin: pc
// va: 0x00573420
// what: Reads flag bit 4 of the byte at +0x423.
// how: twin
// unit: byte twin of xb 0x00164E80 (sub_00164E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00573420
{
public:
    bool sub_00573420();
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

bool Class_00573420::sub_00573420()
{
    return m_Flag4;
}
