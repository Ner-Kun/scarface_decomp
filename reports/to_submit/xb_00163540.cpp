// verify: python portal/verify.py reports/to_submit/xb_00163540.cpp --va 0x00163540 --bin xb --match 'sub_00163540@Class_00163540'
// bin: xb
// va: 0x00163540
// what: Returns whether its argument equals the field at +0x180.
// unit: twin of 0x00163550 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00163540
{
public:
    unsigned char sub_00163540(int value);
    char m_pad00[0x180];
    int m_Field180;              // +0x180
};

unsigned char Class_00163540::sub_00163540(int value)
{
    return value == m_Field180;
}
