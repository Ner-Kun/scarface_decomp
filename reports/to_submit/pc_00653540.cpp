// verify: python portal/verify.py reports/to_submit/pc_00653540.cpp --va 0x00653540 --bin pc --match sub_00653540
// bin: pc
// va: 0x00653540
// what: Returns the float at +0x21C divided by the float at +0x220.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653540
{
public:
    char m_Pad00[0x21C];
    float m_Field21C;
    float m_Field220;
    float sub_00653540();
};

float Class_00653540::sub_00653540()
{
    return m_Field21C / m_Field220;
}
