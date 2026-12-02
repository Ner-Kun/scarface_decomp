// verify: python portal/verify.py reports/to_submit/pc_00652DE0.cpp --va 0x00652DE0 --bin pc --match sub_00652DE0
// bin: pc
// va: 0x00652DE0
// what: Returns the 4-byte member at +0x1EC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DE0
{
public:
    char m_Pad00[0x1EC];
    int m_Field1EC;
    int sub_00652DE0();
};

int Class_00652DE0::sub_00652DE0()
{
    return m_Field1EC;
}
