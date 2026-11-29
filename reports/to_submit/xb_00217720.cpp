// verify: python portal/verify.py reports/to_submit/xb_00217720.cpp --va 0x00217720 --bin xb --match 'sub_00217720@Class_00217720'
// bin: xb
// va: 0x00217720
// what: Sets one flag bit (bit 6 of the byte at +0xE9) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00217720
{
public:
    void sub_00217720(bool value);
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;       // +0xE9
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void Class_00217720::sub_00217720(bool value)
{
    m_Flag6 = value;
}
