// verify: python portal/verify.py reports/to_submit/pc_00442FD0.cpp --va 0x00442FD0 --bin pc --match 'vfunc_46@GameSimObject@@|vfunc_46@GameSimObject@'
// bin: pc
// va: 0x00442FD0
// what: Reads flag bit 1 of the byte at +0xA5.
// how: twin
// unit: byte twin of xb 0x0002A330 (GameSimObject::vfunc_46): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00442FD0
{
public:
    bool sub_00442FD0();
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

bool Class_00442FD0::sub_00442FD0()
{
    return m_Flag1;
}
