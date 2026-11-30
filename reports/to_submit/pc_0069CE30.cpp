// verify: python portal/verify.py reports/to_submit/pc_0069CE30.cpp --va 0x0069CE30 --bin pc --match 'sub_0069CE30'
// bin: pc
// va: 0x0069CE30
// what: Reads flag bit 2 of the byte at +0x38.
// how: twin
// unit: byte twin of xb 0x00280640 (sub_00280640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0069CE30
{
public:
    bool sub_0069CE30();
    char m_pad00[0x38];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

bool Class_0069CE30::sub_0069CE30()
{
    return m_Flag2;
}
