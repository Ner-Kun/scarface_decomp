// verify: python portal/verify.py reports/to_submit/pc_00636A60.cpp --va 0x00636A60 --bin pc --match 'sub_00636A60@Class_00636A60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636A60
// what: Sets one flag bit (bit 6 of the byte at +0xE9) from a bool.
// how: twin
// unit: same source as xb 0x00217720 (xb_00217720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00636A60
{
public:
    void sub_00636A60(bool value);
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;       // +0xE9
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void Class_00636A60::sub_00636A60(bool value)
{
    m_Flag6 = value;
}
