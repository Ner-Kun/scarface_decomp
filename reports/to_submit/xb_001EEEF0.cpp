// verify: python portal/verify.py reports/to_submit/xb_001EEEF0.cpp --va 0x001EEEF0 --bin xb --match 'sub_001EEEF0@Class_001EEEF0'
// bin: xb
// va: 0x001EEEF0
// what: Returns what 0x881E0 of the object at +0xC8 answers, or its own number at +0xCC when there is none.
// unit: twin of 0x000CF2A0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000881E0
{
public:
    float sub_000881E0();
};

class Class_001EEEF0
{
public:
    float sub_001EEEF0();
    char m_pad00[0xC8];
    Class_000881E0* m_FieldC8;   // +0xC8
    float m_FieldCC;             // +0xCC
};

float Class_001EEEF0::sub_001EEEF0()
{
    if (m_FieldC8) {
        return m_FieldC8->sub_000881E0();
    }
    return m_FieldCC;
}
