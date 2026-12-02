// verify: python portal/verify.py reports/to_submit/pc_004E69F0.cpp --va 0x004E69F0 --bin pc --match sub_004E69F0
// bin: pc
// va: 0x004E69F0
// what: Stores the float at +0x4 times 0.277777791 in the float at +0x8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004E69F0
{
public:
    char m_Pad00[0x4];
    float m_Field04;
    float m_Field08;
    void sub_004E69F0();
};

void Class_004E69F0::sub_004E69F0()
{
    m_Field08 = m_Field04 * 0.277777791f;
}
