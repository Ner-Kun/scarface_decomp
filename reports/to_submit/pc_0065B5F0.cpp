// verify: python portal/verify.py reports/to_submit/pc_0065B5F0.cpp --va 0x0065B5F0 --bin pc --match sub_0065B5F0
// bin: pc
// va: 0x0065B5F0
// what: Stores in the byte at +0x84 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065B5F0
{
public:
    char m_Pad00[0x84];
    bool m_Field84;
    void sub_0065B5F0(int value);
};

void Class_0065B5F0::sub_0065B5F0(int value)
{
    m_Field84 = value != 0;
}
