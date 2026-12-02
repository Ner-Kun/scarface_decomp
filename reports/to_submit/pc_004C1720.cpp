// verify: python portal/verify.py reports/to_submit/pc_004C1720.cpp --va 0x004C1720 --bin pc --match sub_004C1720
// bin: pc
// va: 0x004C1720
// what: Stores the float at +0x4 times 0.0174532924 in the float at +0x0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004C1720
{
public:
    float m_Field00;
    float m_Field04;
    void sub_004C1720();
};

void Class_004C1720::sub_004C1720()
{
    m_Field00 = m_Field04 * 0.0174532924f;
}
