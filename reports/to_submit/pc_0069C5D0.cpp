// verify: python portal/verify.py reports/to_submit/pc_0069C5D0.cpp --va 0x0069C5D0 --bin pc --match sub_0069C5D0
// bin: pc
// va: 0x0069C5D0
// what: Stores its argument in the 4-byte member at +0x58.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0069C5D0
{
public:
    char m_Pad00[0x58];
    int m_Field58;
    void sub_0069C5D0(int value);
};

void Class_0069C5D0::sub_0069C5D0(int value)
{
    m_Field58 = value;
}
