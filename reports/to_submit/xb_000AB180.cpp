// verify: python portal/verify.py reports/to_submit/xb_000AB180.cpp --va 0x000AB180 --bin xb --match 'sub_000AB180@Class_000AB180'
// bin: xb
// va: 0x000AB180
// what: Keeps only the given mask bits of the flags word at +0x5B4 and returns 1 when any is left, otherwise 0.
// unit: twin of 0x001930A0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000AB180
{
public:
    int sub_000AB180(unsigned int mask);
    char m_pad00[0x5B4];
    unsigned int m_Field5B4;     // +0x5B4
};

int Class_000AB180::sub_000AB180(unsigned int mask)
{
    m_Field5B4 &= mask;
    return m_Field5B4 != 0;
}
