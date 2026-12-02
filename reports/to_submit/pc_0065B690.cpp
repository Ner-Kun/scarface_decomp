// verify: python portal/verify.py reports/to_submit/pc_0065B690.cpp --va 0x0065B690 --bin pc --match sub_0065B690
// bin: pc
// va: 0x0065B690
// what: Stores in the byte at +0x92 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065B690
{
public:
    char m_Pad00[0x92];
    bool m_Field92;
    void sub_0065B690(int value);
};

void Class_0065B690::sub_0065B690(int value)
{
    m_Field92 = value != 0;
}
