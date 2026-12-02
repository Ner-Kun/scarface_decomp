// verify: python portal/verify.py reports/to_submit/pc_0041BA00.cpp --va 0x0041BA00 --bin pc --match sub_0041BA00
// bin: pc
// va: 0x0041BA00
// what: Returns the float member at +0xC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0041BA00
{
public:
    char m_Pad00[0xC];
    float m_Field0C;
    float sub_0041BA00();
};

float Class_0041BA00::sub_0041BA00()
{
    return m_Field0C;
}
