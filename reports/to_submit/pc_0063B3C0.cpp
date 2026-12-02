// verify: python portal/verify.py reports/to_submit/pc_0063B3C0.cpp --va 0x0063B3C0 --bin pc --match sub_0063B3C0
// bin: pc
// va: 0x0063B3C0
// what: Adds 1 to the 4-byte member at +0x108.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0063B3C0
{
public:
    char m_Pad00[0x108];
    int m_Field108;
    void sub_0063B3C0();
};

void Class_0063B3C0::sub_0063B3C0()
{
    m_Field108 += 1;
}
