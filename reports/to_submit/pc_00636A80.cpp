// verify: python portal/verify.py reports/to_submit/pc_00636A80.cpp --va 0x00636A80 --bin pc --match 'sub_00636A80'
// bin: pc
// va: 0x00636A80
// what: Reads flag bit 6 of the byte at +0xE9.
// how: twin
// unit: byte twin of xb 0x00217740 (sub_00217740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00636A80
{
public:
    bool sub_00636A80();
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

bool Class_00636A80::sub_00636A80()
{
    return m_Flag6;
}
