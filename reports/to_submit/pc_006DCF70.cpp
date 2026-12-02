// verify: python portal/verify.py reports/to_submit/pc_006DCF70.cpp --va 0x006DCF70 --bin pc --match sub_006DCF70
// bin: pc
// va: 0x006DCF70
// what: Returns the float member at +0x194.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006DCF70
{
public:
    char m_Pad00[0x194];
    float m_Field194;
    float sub_006DCF70();
};

float Class_006DCF70::sub_006DCF70()
{
    return m_Field194;
}
