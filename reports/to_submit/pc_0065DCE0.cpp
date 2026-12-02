// verify: python portal/verify.py reports/to_submit/pc_0065DCE0.cpp --va 0x0065DCE0 --bin pc --match sub_0065DCE0
// bin: pc
// va: 0x0065DCE0
// what: Returns the float member at +0x30.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065DCE0
{
public:
    char m_Pad00[0x30];
    float m_Field30;
    float sub_0065DCE0();
};

float Class_0065DCE0::sub_0065DCE0()
{
    return m_Field30;
}
