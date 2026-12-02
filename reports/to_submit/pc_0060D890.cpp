// verify: python portal/verify.py reports/to_submit/pc_0060D890.cpp --va 0x0060D890 --bin pc --match sub_0060D890
// bin: pc
// va: 0x0060D890
// what: Stores the float at +0x178 times 0.00872664619 in the float at +0x17C.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0060D890
{
public:
    char m_Pad00[0x178];
    float m_Field178;
    float m_Field17C;
    void sub_0060D890();
};

void Class_0060D890::sub_0060D890()
{
    m_Field17C = m_Field178 * 0.00872664619f;
}
