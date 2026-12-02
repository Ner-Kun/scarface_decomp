// verify: python portal/verify.py reports/to_submit/pc_00652E30.cpp --va 0x00652E30 --bin pc --match sub_00652E30
// bin: pc
// va: 0x00652E30
// what: Returns the 4-byte member at +0x1DC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E30
{
public:
    char m_Pad00[0x1DC];
    int m_Field1DC;
    int sub_00652E30();
};

int Class_00652E30::sub_00652E30()
{
    return m_Field1DC;
}
