// verify: python portal/verify.py reports/to_submit/pc_0043D6F0.cpp --va 0x0043D6F0 --bin pc --match sub_0043D6F0
// bin: pc
// va: 0x0043D6F0
// what: Adds 1 to the 4-byte member at +0x8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0043D6F0
{
public:
    char m_Pad00[0x8];
    int m_Field08;
    void sub_0043D6F0();
};

void Class_0043D6F0::sub_0043D6F0()
{
    m_Field08 += 1;
}
