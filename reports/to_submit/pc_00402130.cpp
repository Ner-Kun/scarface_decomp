// verify: python portal/verify.py reports/to_submit/pc_00402130.cpp --va 0x00402130 --bin pc --match 'sub_00402130'
// bin: pc
// va: 0x00402130
// what: Reads flag bit 1 of the byte at +0x199.
// how: twin
// unit: byte twin of xb 0x000CF7A0 (sub_000CF7A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402130
{
public:
    bool sub_00402130();
    char m_pad00[0x199];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

bool Class_00402130::sub_00402130()
{
    return m_Flag1;
}
