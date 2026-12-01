// verify: python portal/verify.py reports/to_submit/pc_004DA580.cpp --va 0x004DA580 --bin pc --match 'sub_004DA580@Class_004DA580' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DA580
// what: Sets one flag bit (bit 4 of the byte at +0x98) from a bool.
// how: twin
// unit: same source as xb 0x000B5CB0 (xb_000B5CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004DA580
{
public:
    void sub_004DA580(bool value);
    char m_pad00[0x98];
    unsigned char m_Flag0 : 1;       // +0x98
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void Class_004DA580::sub_004DA580(bool value)
{
    m_Flag4 = value;
}
