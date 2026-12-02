// verify: python portal/verify.py reports/to_submit/pc_00652E10.cpp --va 0x00652E10 --bin pc --match sub_00652E10
// bin: pc
// va: 0x00652E10
// what: Returns the 4-byte member at +0x1F0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E10
{
public:
    char m_Pad00[0x1F0];
    int m_Field1F0;
    int sub_00652E10();
};

int Class_00652E10::sub_00652E10()
{
    return m_Field1F0;
}
