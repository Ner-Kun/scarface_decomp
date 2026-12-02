// verify: python portal/verify.py reports/to_submit/pc_00659D10.cpp --va 0x00659D10 --bin pc --match sub_00659D10
// bin: pc
// va: 0x00659D10
// what: Stores its argument at +0x14 of the object the member at +0x150 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659D10_Target
{
public:
    char m_Pad00[0x14];
    int m_Field14;
};

class Class_00659D10
{
public:
    char m_Pad00[0x150];
    Class_00659D10_Target* m_Field150;
    void sub_00659D10(int value);
};

void Class_00659D10::sub_00659D10(int value)
{
    m_Field150->m_Field14 = value;
}
