// verify: python portal/verify.py reports/to_submit/xb_002D2350.cpp --va 0x002D2350 --bin xb --match 'sub_002D2350@Class_002D2350'
// bin: xb
// va: 0x002D2350
// what: Says whether the bytes at +0xB1 and +0xB7 are equal.
// unit: twin of 0x000EFCB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002D2350
{
public:
    bool sub_002D2350();
    char m_pad00[0xB1];
    unsigned char m_FieldB1;     // +0xB1
    char m_padB2[5];
    unsigned char m_FieldB7;     // +0xB7
};

bool Class_002D2350::sub_002D2350()
{
    return m_FieldB1 == m_FieldB7;
}
