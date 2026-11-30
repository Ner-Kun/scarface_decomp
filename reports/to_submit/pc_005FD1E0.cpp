// verify: python portal/verify.py reports/to_submit/pc_005FD1E0.cpp --va 0x005FD1E0 --bin pc --match 'sub_005FD1E0'
// bin: pc
// va: 0x005FD1E0
// what: Reads flag bit 0 of the byte at +0xA5.
// how: twin
// unit: byte twin of xb 0x001E3DD0 (sub_001E3DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_005FD1E0
{
public:
    bool sub_005FD1E0();
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
};

bool Class_005FD1E0::sub_005FD1E0()
{
    return m_Flag0;
}
