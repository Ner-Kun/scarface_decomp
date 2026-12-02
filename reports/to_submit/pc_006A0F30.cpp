// verify: python portal/verify.py reports/to_submit/pc_006A0F30.cpp --va 0x006A0F30 --bin pc --match sub_006A0F30
// bin: pc
// va: 0x006A0F30
// what: Stores its argument in the 4-byte member at +0x234.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0F30
{
public:
    char m_Pad00[0x234];
    int m_Field234;
    void sub_006A0F30(int value);
};

void Class_006A0F30::sub_006A0F30(int value)
{
    m_Field234 = value;
}
