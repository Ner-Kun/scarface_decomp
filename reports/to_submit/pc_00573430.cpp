// verify: python portal/verify.py reports/to_submit/pc_00573430.cpp --va 0x00573430 --bin pc --match 'sub_00573430@Class_00573430' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00573430
// what: Sets one flag bit (bit 5 of the byte at +0x423) from a bool.
// how: twin
// unit: same source as xb 0x00164E90 (xb_00164E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00573430
{
public:
    void sub_00573430(bool value);
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;       // +0x423
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

void Class_00573430::sub_00573430(bool value)
{
    m_Flag5 = value;
}
