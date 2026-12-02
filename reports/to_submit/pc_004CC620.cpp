// verify: python portal/verify.py reports/to_submit/pc_004CC620.cpp --va 0x004CC620 --bin pc --match sub_004CC620
// bin: pc
// va: 0x004CC620
// what: Stores the float at +0x4 times 0.277777791 in the float at +0x8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004CC620
{
public:
    char m_Pad00[0x4];
    float m_Field04;
    float m_Field08;
    void sub_004CC620();
};

void Class_004CC620::sub_004CC620()
{
    m_Field08 = m_Field04 * 0.277777791f;
}
