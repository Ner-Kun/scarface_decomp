// verify: python portal/verify.py reports/to_submit/pc_0065DCC0.cpp --va 0x0065DCC0 --bin pc --match sub_0065DCC0
// bin: pc
// va: 0x0065DCC0
// what: Stores its one-byte argument in the member at +0x26.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065DCC0
{
public:
    char m_Pad00[0x26];
    bool m_Field26;
    void sub_0065DCC0(bool value);
};

void Class_0065DCC0::sub_0065DCC0(bool value)
{
    m_Field26 = value;
}
