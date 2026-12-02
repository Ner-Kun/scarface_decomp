// verify: python portal/verify.py reports/to_submit/pc_0065B670.cpp --va 0x0065B670 --bin pc --match sub_0065B670
// bin: pc
// va: 0x0065B670
// what: Stores in the byte at +0x91 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065B670
{
public:
    char m_Pad00[0x91];
    bool m_Field91;
    void sub_0065B670(int value);
};

void Class_0065B670::sub_0065B670(int value)
{
    m_Field91 = value != 0;
}
