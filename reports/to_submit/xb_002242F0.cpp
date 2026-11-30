// verify: python portal/verify.py reports/to_submit/xb_002242F0.cpp --va 0x002242F0 --bin xb --match 'sub_002242F0@Class_002242F0'
// bin: xb
// va: 0x002242F0
// what: Returns the value two pointers down from +0x18, or 0 when +0x18 is not set.
// unit: twin of 0x0002A580 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002242F0
{
public:
    int sub_002242F0();
    char m_pad00[0x18];
    int** m_Field18;             // +0x18
};

int Class_002242F0::sub_002242F0()
{
    if (m_Field18) {
        return **m_Field18;
    }
    return 0;
}
