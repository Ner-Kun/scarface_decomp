// verify: python portal/verify.py reports/to_submit/pc_004CA330.cpp --va 0x004CA330 --bin pc --match sub_004CA330
// bin: pc
// va: 0x004CA330
// what: Stores the float at +0xC times 0.0174532924 in the float at +0x10.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004CA330
{
public:
    char m_Pad00[0xC];
    float m_Field0C;
    float m_Field10;
    void sub_004CA330();
};

void Class_004CA330::sub_004CA330()
{
    m_Field10 = m_Field0C * 0.0174532924f;
}
