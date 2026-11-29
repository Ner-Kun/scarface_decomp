// verify: python portal/verify.py reports/to_submit/xb_000B5CB0.cpp --va 0x000B5CB0 --bin xb --match 'sub_000B5CB0@Class_000B5CB0'
// bin: xb
// va: 0x000B5CB0
// what: Sets one flag bit (bit 4 of the byte at +0x98) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000B5CB0
{
public:
    void sub_000B5CB0(bool value);
    char m_pad00[0x98];
    unsigned char m_Flag0 : 1;       // +0x98
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void Class_000B5CB0::sub_000B5CB0(bool value)
{
    m_Flag4 = value;
}
