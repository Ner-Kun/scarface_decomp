// verify: python portal/verify.py reports/to_submit/pc_004ACD40.cpp --va 0x004ACD40 --bin pc --match 'sub_004ACD40'
// bin: pc
// va: 0x004ACD40
// what: Reads flag bit 3 of the byte at +0x150.
// how: twin
// unit: byte twin of xb 0x000881A0 (sub_000881A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004ACD40
{
public:
    bool sub_004ACD40();
    char m_pad00[0x150];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool Class_004ACD40::sub_004ACD40()
{
    return m_Flag3;
}
