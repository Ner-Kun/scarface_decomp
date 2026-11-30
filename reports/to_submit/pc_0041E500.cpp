// verify: python portal/verify.py reports/to_submit/pc_0041E500.cpp --va 0x0041E500 --bin pc --match 'sub_0041E500'
// bin: pc
// va: 0x0041E500
// what: Reads flag bit 0 of the byte at +0x29.
// how: twin
// unit: byte twin of xb 0x000E9610 (sub_000E9610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041E500
{
public:
    bool sub_0041E500();
    char m_pad00[0x29];
    unsigned char m_Flag0 : 1;
};

bool Class_0041E500::sub_0041E500()
{
    return m_Flag0;
}
