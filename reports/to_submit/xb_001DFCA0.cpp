// verify: python portal/verify.py reports/to_submit/xb_001DFCA0.cpp --va 0x001DFCA0 --bin xb --match 'sub_001DFCA0@Class_001DFCA0'
// bin: xb
// va: 0x001DFCA0
// what: Sets one flag bit (bit 5 of the byte at +0x60) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001DFCA0
{
public:
    void sub_001DFCA0(bool value);
    char m_pad00[0x60];
    unsigned char m_Flag0 : 1;       // +0x60
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

void Class_001DFCA0::sub_001DFCA0(bool value)
{
    m_Flag5 = value;
}
