// verify: python portal/verify.py reports/to_submit/pc_00402120.cpp --va 0x00402120 --bin pc --match 'sub_00402120'
// bin: pc
// va: 0x00402120
// what: Reads flag bit 0 of the byte at +0x199.
// how: twin
// unit: byte twin of xb 0x000CF790 (sub_000CF790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402120
{
public:
    bool sub_00402120();
    char m_pad00[0x199];
    unsigned char m_Flag0 : 1;
};

bool Class_00402120::sub_00402120()
{
    return m_Flag0;
}
