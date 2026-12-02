// verify: python portal/verify.py reports/to_submit/pc_004DD950.cpp --va 0x004DD950 --bin pc --match sub_004DD950
// bin: pc
// va: 0x004DD950
// what: Sets the 4-byte member at +0x8 to 0x0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004DD950
{
public:
    char m_Pad00[0x8];
    int m_Field08;
    void sub_004DD950();
};

void Class_004DD950::sub_004DD950()
{
    m_Field08 = 0x0;
}
