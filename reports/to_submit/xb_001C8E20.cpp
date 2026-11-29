// verify: python portal/verify.py reports/to_submit/xb_001C8E20.cpp --va 0x001C8E20 --bin xb --match 'sub_001C8E20@Class_001C8E20'
// bin: xb
// va: 0x001C8E20
// what: Returns what 0x260B00 of the object at +0xB0 answers, or 0.0 when there is none.
// unit: twin of 0x000551E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00260B00
{
public:
    float sub_00260B00();
};

class Class_001C8E20
{
public:
    float sub_001C8E20();
    char m_pad00[0xB0];
    Class_00260B00* m_FieldB0;   // +0xB0
};

float Class_001C8E20::sub_001C8E20()
{
    if (m_FieldB0) {
        return m_FieldB0->sub_00260B00();
    }
    return 0.0f;
}
