// verify: python portal/verify.py reports/to_submit/pc_00652DF0.cpp --va 0x00652DF0 --bin pc --match sub_00652DF0
// bin: pc
// va: 0x00652DF0
// what: Stores its argument in the 4-byte member at +0x1E8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DF0
{
public:
    char m_Pad00[0x1E8];
    int m_Field1E8;
    void sub_00652DF0(int value);
};

void Class_00652DF0::sub_00652DF0(int value)
{
    m_Field1E8 = value;
}
