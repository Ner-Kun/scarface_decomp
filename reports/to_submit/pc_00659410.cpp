// verify: python portal/verify.py reports/to_submit/pc_00659410.cpp --va 0x00659410 --bin pc --match sub_00659410
// bin: pc
// va: 0x00659410
// what: Stores its argument at +0x3E4 of the object the member at +0x154 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659410_Target
{
public:
    char m_Pad00[0x3E4];
    int m_Field3E4;
};

class Class_00659410
{
public:
    char m_Pad00[0x154];
    Class_00659410_Target* m_Field154;
    void sub_00659410(int value);
};

void Class_00659410::sub_00659410(int value)
{
    m_Field154->m_Field3E4 = value;
}
