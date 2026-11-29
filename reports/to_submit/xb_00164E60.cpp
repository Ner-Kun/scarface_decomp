// verify: python portal/verify.py reports/to_submit/xb_00164E60.cpp --va 0x00164E60 --bin xb --match 'sub_00164E60@Class_00164E60'
// bin: xb
// va: 0x00164E60
// what: Sets one flag bit (bit 4 of the byte at +0x423) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00164E60
{
public:
    void sub_00164E60(bool value);
    char m_pad00[0x423];
    unsigned char m_Flag0 : 1;       // +0x423
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void Class_00164E60::sub_00164E60(bool value)
{
    m_Flag4 = value;
}
