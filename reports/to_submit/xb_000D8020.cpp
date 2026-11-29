// verify: python portal/verify.py reports/to_submit/xb_000D8020.cpp --va 0x000D8020 --bin xb --match 'sub_000D8020@Class_000D8020'
// bin: xb
// va: 0x000D8020
// what: Stores its second argument (a byte) at +0x00 when the first argument is 2.
// unit: twin of 0x000D8050 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000D8020
{
public:
    void sub_000D8020(int kind, unsigned char value);
    unsigned char m_Field00;     // +0x00
};

void Class_000D8020::sub_000D8020(int kind, unsigned char value)
{
    if (kind == 2) {
        m_Field00 = value;
    }
}
