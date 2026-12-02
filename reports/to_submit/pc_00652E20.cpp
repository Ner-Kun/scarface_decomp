// verify: python portal/verify.py reports/to_submit/pc_00652E20.cpp --va 0x00652E20 --bin pc --match sub_00652E20
// bin: pc
// va: 0x00652E20
// what: Returns the 4-byte member at +0x1E4.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E20
{
public:
    char m_Pad00[0x1E4];
    int m_Field1E4;
    int sub_00652E20();
};

int Class_00652E20::sub_00652E20()
{
    return m_Field1E4;
}
