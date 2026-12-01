// verify: python portal/verify.py reports/to_submit/pc_005F8F30.cpp --va 0x005F8F30 --bin pc --match 'sub_005F8F30@Class_005F8F30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F8F30
// what: Sets one flag bit (bit 5 of the byte at +0x60) from a bool.
// how: twin
// unit: same source as xb 0x001DFCA0 (xb_001DFCA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005F8F30
{
public:
    void sub_005F8F30(bool value);
    char m_pad00[0x60];
    unsigned char m_Flag0 : 1;       // +0x60
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

void Class_005F8F30::sub_005F8F30(bool value)
{
    m_Flag5 = value;
}
