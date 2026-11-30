// verify: python portal/verify.py reports/to_submit/pc_004E0FD0.cpp --va 0x004E0FD0 --bin pc --match 'sub_004E0FD0'
// bin: pc
// va: 0x004E0FD0
// what: Reads flag bit 1 of the byte at +0x8B.
// how: twin
// unit: byte twin of xb 0x000BC9F0 (sub_000BC9F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004E0FD0
{
public:
    bool sub_004E0FD0();
    char m_pad00[0x8B];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

bool Class_004E0FD0::sub_004E0FD0()
{
    return m_Flag1;
}
