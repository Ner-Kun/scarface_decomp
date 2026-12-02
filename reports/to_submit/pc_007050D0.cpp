// verify: python portal/verify.py reports/to_submit/pc_007050D0.cpp --va 0x007050D0 --bin pc --match sub_007050D0
// bin: pc
// va: 0x007050D0
// what: Stores its argument in the 4-byte member at +0x9C.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_007050D0
{
public:
    char m_Pad00[0x9C];
    int m_Field9C;
    void sub_007050D0(int value);
};

void Class_007050D0::sub_007050D0(int value)
{
    m_Field9C = value;
}
