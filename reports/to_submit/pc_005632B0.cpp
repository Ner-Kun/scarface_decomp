// verify: python portal/verify.py reports/to_submit/pc_005632B0.cpp --va 0x005632B0 --bin pc --match sub_005632B0
// bin: pc
// va: 0x005632B0
// what: Sets the 4-byte member at +0x204 to 0x3F000000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_005632B0
{
public:
    char m_Pad00[0x204];
    int m_Field204;
    void sub_005632B0();
};

void Class_005632B0::sub_005632B0()
{
    m_Field204 = 0x3F000000;
}
