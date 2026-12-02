// verify: python portal/verify.py reports/to_submit/pc_00484FC0.cpp --va 0x00484FC0 --bin pc --match sub_00484FC0
// bin: pc
// va: 0x00484FC0
// what: Sets the member at +0x7C to 0x4 and the byte at +0x78 to 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00484FC0
{
public:
    char m_Pad00[0x78];
    char m_Field78;
    char m_Pad79[0x3];
    int m_Field7C;
    void sub_00484FC0();
};

void Class_00484FC0::sub_00484FC0()
{
    m_Field7C = 0x4;
    m_Field78 = 0;
}
