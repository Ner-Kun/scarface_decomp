// verify: python portal/verify.py reports/to_submit/pc_0040AF90.cpp --va 0x0040AF90 --bin pc --match 'sub_0040AF90@Class_0040AF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040AF90
// what: Sets one flag bit (bit 6 of the byte at +0x22D) from a bool.
// how: twin
// unit: same source as xb 0x000D88C0 (xb_000D88C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0040AF90
{
public:
    void sub_0040AF90(bool value);
    char m_pad00[0x22D];
    unsigned char m_Flag0 : 1;       // +0x22D
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void Class_0040AF90::sub_0040AF90(bool value)
{
    m_Flag6 = value;
}
