// verify: python portal/verify.py reports/to_submit/pc_00652DD0.cpp --va 0x00652DD0 --bin pc --match sub_00652DD0
// bin: pc
// va: 0x00652DD0
// what: Returns the 4-byte member at +0x1E8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DD0
{
public:
    char m_Pad00[0x1E8];
    int m_Field1E8;
    int sub_00652DD0();
};

int Class_00652DD0::sub_00652DD0()
{
    return m_Field1E8;
}
