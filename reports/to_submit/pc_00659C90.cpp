// verify: python portal/verify.py reports/to_submit/pc_00659C90.cpp --va 0x00659C90 --bin pc --match sub_00659C90
// bin: pc
// va: 0x00659C90
// what: Stores its argument at +0x14 of the object the member at +0x15C points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659C90_Target
{
public:
    char m_Pad00[0x14];
    int m_Field14;
};

class Class_00659C90
{
public:
    char m_Pad00[0x15C];
    Class_00659C90_Target* m_Field15C;
    void sub_00659C90(int value);
};

void Class_00659C90::sub_00659C90(int value)
{
    m_Field15C->m_Field14 = value;
}
