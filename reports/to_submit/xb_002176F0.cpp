// verify: python portal/verify.py reports/to_submit/xb_002176F0.cpp --va 0x002176F0 --bin xb --match 'sub_002176F0@Class_002176F0'
// bin: xb
// va: 0x002176F0
// what: Sets one flag bit (bit 5 of the byte at +0xE9) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002176F0
{
public:
    void sub_002176F0(bool value);
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;       // +0xE9
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

void Class_002176F0::sub_002176F0(bool value)
{
    m_Flag5 = value;
}
