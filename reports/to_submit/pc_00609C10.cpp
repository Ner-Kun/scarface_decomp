// verify: python portal/verify.py reports/to_submit/pc_00609C10.cpp --va 0x00609C10 --bin pc --match 'sub_00609C10'
// bin: pc
// va: 0x00609C10
// what: Reads flag bit 0 of the byte at +0x129.
// how: twin
// unit: byte twin of xb 0x001EF120 (sub_001EF120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00609C10
{
public:
    bool sub_00609C10();
    char m_pad00[0x129];
    unsigned char m_Flag0 : 1;
};

bool Class_00609C10::sub_00609C10()
{
    return m_Flag0;
}
