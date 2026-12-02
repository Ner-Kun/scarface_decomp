// verify: python portal/verify.py reports/to_submit/pc_006E6350.cpp --va 0x006E6350 --bin pc --match sub_006E6350
// bin: pc
// va: 0x006E6350
// what: Stores its one-byte argument in the member at +0x74.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006E6350
{
public:
    char m_Pad00[0x74];
    bool m_Field74;
    void sub_006E6350(bool value);
};

void Class_006E6350::sub_006E6350(bool value)
{
    m_Field74 = value;
}
