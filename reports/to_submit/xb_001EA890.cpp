// verify: python portal/verify.py reports/to_submit/xb_001EA890.cpp --va 0x001EA890 --bin xb --match 'sub_001EA890@Class_001EA890'
// bin: xb
// va: 0x001EA890
// what: Sets one flag bit (bit 1 of the byte at +0x1F4) from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001EA890
{
public:
    void sub_001EA890(bool value);
    char m_pad00[0x1F4];
    unsigned char m_Flag0 : 1;       // +0x1F4
    unsigned char m_Flag1 : 1;
};

void Class_001EA890::sub_001EA890(bool value)
{
    m_Flag1 = value;
}
