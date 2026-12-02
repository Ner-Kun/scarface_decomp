// verify: python portal/verify.py reports/to_submit/pc_00652730.cpp --va 0x00652730 --bin pc --match sub_00652730
// bin: pc
// va: 0x00652730
// what: Stores its argument at +0x68, then calls 0x006525C0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

void __cdecl sub_006525C0();

class Class_00652730
{
public:
    char m_Pad00[0x68];
    int m_Field68;
    void sub_00652730(int value);
};

void Class_00652730::sub_00652730(int value)
{
    m_Field68 = value;
    sub_006525C0();
}
