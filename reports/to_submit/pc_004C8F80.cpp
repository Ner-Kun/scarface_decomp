// verify: python portal/verify.py reports/to_submit/pc_004C8F80.cpp --va 0x004C8F80 --bin pc --match sub_004C8F80
// bin: pc
// va: 0x004C8F80
// what: Sets the 4-byte member at +0x4 to 0xBF800000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004C8F80
{
public:
    char m_Pad00[0x4];
    int m_Field04;
    void sub_004C8F80();
};

void Class_004C8F80::sub_004C8F80()
{
    m_Field04 = 0xBF800000;
}
