// verify: python portal/verify.py reports/to_submit/xb_0004D580.cpp --va 0x0004D580 --bin xb --match 'sub_0004D580@Class_0004D580'
// bin: xb
// va: 0x0004D580
// what: Sets (first argument true) or clears the given mask bits in the flags word at +0x18.
// unit: twin of 0x0002A210 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0004D580
{
public:
    void sub_0004D580(bool set, unsigned int mask);
    char m_pad00[0x18];
    unsigned int m_Field18;      // +0x18
};

void Class_0004D580::sub_0004D580(bool set, unsigned int mask)
{
    if (set) {
        m_Field18 |= mask;
    } else {
        m_Field18 &= ~mask;
    }
}
