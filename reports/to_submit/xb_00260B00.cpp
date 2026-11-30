// verify: python portal/verify.py reports/to_submit/xb_00260B00.cpp --va 0x00260B00 --bin xb --match 'sub_00260B00@Class_00260B00'
// bin: xb
// va: 0x00260B00
// what: Returns what 0x295920 of the object at +0x0C answers, or 0.0 when there is none.
// unit: twin of 0x000551E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00295920
{
public:
    float sub_00295920();
};

class Class_00260B00
{
public:
    float sub_00260B00();
    char m_pad00[0x0C];
    Class_00295920* m_Field0C;   // +0x0C
};

float Class_00260B00::sub_00260B00()
{
    if (m_Field0C) {
        return m_Field0C->sub_00295920();
    }
    return 0.0f;
}
