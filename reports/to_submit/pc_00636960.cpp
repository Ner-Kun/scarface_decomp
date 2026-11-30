// verify: python portal/verify.py reports/to_submit/pc_00636960.cpp --va 0x00636960 --bin pc --match 'sub_00636960'
// bin: pc
// va: 0x00636960
// what: Reads flag bit 0 of the byte at +0xE9.
// how: twin
// unit: byte twin of xb 0x00217620 (sub_00217620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00636960
{
public:
    bool sub_00636960();
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
};

bool Class_00636960::sub_00636960()
{
    return m_Flag0;
}
