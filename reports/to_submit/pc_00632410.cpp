// verify: python portal/verify.py reports/to_submit/pc_00632410.cpp --va 0x00632410 --bin pc --match 'vfunc_50@AirplaneObject@@|vfunc_50@AirplaneObject@'
// bin: pc
// va: 0x00632410
// what: Reads flag bit 3 of the byte at +0xE9.
// how: twin
// unit: byte twin of xb 0x00213560 (AirplaneObject::vfunc_50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00632410
{
public:
    bool sub_00632410();
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool Class_00632410::sub_00632410()
{
    return m_Flag3;
}
