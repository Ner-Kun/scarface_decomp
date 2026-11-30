// verify: python portal/verify.py reports/to_submit/pc_004ACD50.cpp --va 0x004ACD50 --bin pc --match 'sub_004ACD50'
// bin: pc
// va: 0x004ACD50
// what: Reads flag bit 4 of the byte at +0x150.
// how: twin
// unit: byte twin of xb 0x000881B0 (sub_000881B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004ACD50
{
public:
    bool sub_004ACD50();
    char m_pad00[0x150];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

bool Class_004ACD50::sub_004ACD50()
{
    return m_Flag4;
}
