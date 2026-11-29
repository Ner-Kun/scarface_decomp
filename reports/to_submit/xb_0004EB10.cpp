// verify: python portal/verify.py reports/to_submit/xb_0004EB10.cpp --va 0x0004EB10 --bin xb --match 'sub_0004EB10@Class_0004EB10'
// bin: xb
// va: 0x0004EB10
// what: Stores a value in the first field when the flag argument is set, in the second when it is not.
// unit: twin of 0x00018520 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0004EB10
{
public:
    void sub_0004EB10(int value, bool first);
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

void Class_0004EB10::sub_0004EB10(int value, bool first)
{
    if (first) {
        m_Field00 = value;
    } else {
        m_Field04 = value;
    }
}
