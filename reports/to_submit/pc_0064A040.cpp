// verify: python portal/verify.py reports/to_submit/pc_0064A040.cpp --va 0x0064A040 --bin pc --match sub_0064A040
// bin: pc
// va: 0x0064A040
// what: Stores its one-byte argument in the member at +0xD9.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0064A040
{
public:
    char m_Pad00[0xD9];
    bool m_FieldD9;
    void sub_0064A040(bool value);
};

void Class_0064A040::sub_0064A040(bool value)
{
    m_FieldD9 = value;
}
