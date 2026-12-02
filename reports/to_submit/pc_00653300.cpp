// verify: python portal/verify.py reports/to_submit/pc_00653300.cpp --va 0x00653300 --bin pc --match sub_00653300
// bin: pc
// va: 0x00653300
// what: Returns the 4-byte member at +0x1C8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653300
{
public:
    char m_Pad00[0x1C8];
    int m_Field1C8;
    int sub_00653300();
};

int Class_00653300::sub_00653300()
{
    return m_Field1C8;
}
