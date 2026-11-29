// verify: python portal/verify.py reports/to_submit/xb_0004EB30.cpp --va 0x0004EB30 --bin xb --match 'sub_0004EB30@Class_0004EB30'
// bin: xb
// va: 0x0004EB30
// what: Clears the first field when the flag argument is set, the second when it is not.
// unit: twin of 0x00217600 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0004EB30
{
public:
    void sub_0004EB30(int unused, bool first);
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

void Class_0004EB30::sub_0004EB30(int unused, bool first)
{
    if (first) {
        m_Field00 = 0;
    } else {
        m_Field04 = 0;
    }
}
