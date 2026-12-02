// verify: python portal/verify.py reports/to_submit/pc_004DA2F0.cpp --va 0x004DA2F0 --bin pc --match sub_004DA2F0
// bin: pc
// va: 0x004DA2F0
// what: Returns the float member at +0x10.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004DA2F0
{
public:
    char m_Pad00[0x10];
    float m_Field10;
    float sub_004DA2F0();
};

float Class_004DA2F0::sub_004DA2F0()
{
    return m_Field10;
}
