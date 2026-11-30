// verify: python portal/verify.py reports/to_submit/pc_004DA320.cpp --va 0x004DA320 --bin pc --match 'sub_004DA320'
// bin: pc
// va: 0x004DA320
// what: Reads flag bit 1 of the byte at +0x98.
// how: twin
// unit: byte twin of xb 0x000B5A90 (sub_000B5A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004DA320
{
public:
    bool sub_004DA320();
    char m_pad00[0x98];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

bool Class_004DA320::sub_004DA320()
{
    return m_Flag1;
}
