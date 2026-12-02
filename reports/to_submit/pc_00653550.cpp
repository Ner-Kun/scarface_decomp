// verify: python portal/verify.py reports/to_submit/pc_00653550.cpp --va 0x00653550 --bin pc --match sub_00653550
// bin: pc
// va: 0x00653550
// what: Returns the float at +0x214 divided by the float at +0x218.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653550
{
public:
    char m_Pad00[0x214];
    float m_Field214;
    float m_Field218;
    float sub_00653550();
};

float Class_00653550::sub_00653550()
{
    return m_Field214 / m_Field218;
}
