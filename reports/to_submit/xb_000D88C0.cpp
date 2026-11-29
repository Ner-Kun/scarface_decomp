// verify: python portal/verify.py reports/to_submit/xb_000D88C0.cpp --va 0x000D88C0 --bin xb --match 'sub_000D88C0@Class_000D88C0'
// bin: xb
// va: 0x000D88C0
// what: Sets one flag bit (bit 6 of the byte at +0x22D) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000D88C0
{
public:
    void sub_000D88C0(bool value);
    char m_pad00[0x22D];
    unsigned char m_Flag0 : 1;       // +0x22D
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void Class_000D88C0::sub_000D88C0(bool value)
{
    m_Flag6 = value;
}
