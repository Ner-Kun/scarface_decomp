// verify: python portal/verify.py reports/to_submit/pc_007050E0.cpp --va 0x007050E0 --bin pc --match sub_007050E0
// bin: pc
// va: 0x007050E0
// what: Stores its argument in the 4-byte member at +0xA0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_007050E0
{
public:
    char m_Pad00[0xA0];
    int m_FieldA0;
    void sub_007050E0(int value);
};

void Class_007050E0::sub_007050E0(int value)
{
    m_FieldA0 = value;
}
