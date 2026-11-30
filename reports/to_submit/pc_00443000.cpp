// verify: python portal/verify.py reports/to_submit/pc_00443000.cpp --va 0x00443000 --bin pc --match 'vfunc_54@GameSimObject@@|vfunc_54@GameSimObject@'
// bin: pc
// va: 0x00443000
// what: Reads flag bit 2 of the byte at +0xA5.
// how: twin
// unit: byte twin of xb 0x0002A360 (GameSimObject::vfunc_54): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00443000
{
public:
    bool sub_00443000();
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

bool Class_00443000::sub_00443000()
{
    return m_Flag2;
}
