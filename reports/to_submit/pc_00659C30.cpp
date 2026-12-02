// verify: python portal/verify.py reports/to_submit/pc_00659C30.cpp --va 0x00659C30 --bin pc --match sub_00659C30
// bin: pc
// va: 0x00659C30
// what: Stores its argument at +0x8 of the object the member at +0x15C points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659C30_Target
{
public:
    char m_Pad00[0x8];
    int m_Field08;
};

class Class_00659C30
{
public:
    char m_Pad00[0x15C];
    Class_00659C30_Target* m_Field15C;
    void sub_00659C30(int value);
};

void Class_00659C30::sub_00659C30(int value)
{
    m_Field15C->m_Field08 = value;
}
