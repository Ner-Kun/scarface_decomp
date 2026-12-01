// verify: python portal/verify.py reports/to_submit/pc_00573400.cpp --va 0x00573400 --bin pc --match 'sub_00573400@Class_00573400' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00573400
// what: Sets one flag bit (bit 4 of the byte at +0x423) from a bool.
// how: twin
// unit: same source as xb 0x00164E60 (xb_00164E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00573400
{
public:
    void sub_00573400(bool value);
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;       // +0x423
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void Class_00573400::sub_00573400(bool value)
{
    m_Flag4 = value;
}
