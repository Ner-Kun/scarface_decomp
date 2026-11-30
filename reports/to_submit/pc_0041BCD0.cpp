// verify: python portal/verify.py reports/to_submit/pc_0041BCD0.cpp --va 0x0041BCD0 --bin pc --match 'sub_0041BCD0'
// bin: pc
// va: 0x0041BCD0
// what: Reads flag bit 0 of the byte at +0x33.
// how: twin
// unit: byte twin of xb 0x000E75E0 (sub_000E75E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041BCD0
{
public:
    bool sub_0041BCD0();
    char m_pad00[0x33];
    unsigned char m_Flag0 : 1;
};

bool Class_0041BCD0::sub_0041BCD0()
{
    return m_Flag0;
}
