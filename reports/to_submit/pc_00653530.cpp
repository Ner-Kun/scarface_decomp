// verify: python portal/verify.py reports/to_submit/pc_00653530.cpp --va 0x00653530 --bin pc --match sub_00653530
// bin: pc
// va: 0x00653530
// what: Returns the float member at +0x210.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653530
{
public:
    char m_Pad00[0x210];
    float m_Field210;
    float sub_00653530();
};

float Class_00653530::sub_00653530()
{
    return m_Field210;
}
