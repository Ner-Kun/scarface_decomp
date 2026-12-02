// verify: python portal/verify.py reports/to_submit/pc_0043FDA0.cpp --va 0x0043FDA0 --bin pc --match sub_0043FDA0
// bin: pc
// va: 0x0043FDA0
// what: Adds 1 to the 4-byte member at +0x94.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0043FDA0
{
public:
    char m_Pad00[0x94];
    int m_Field94;
    void sub_0043FDA0();
};

void Class_0043FDA0::sub_0043FDA0()
{
    m_Field94 += 1;
}
