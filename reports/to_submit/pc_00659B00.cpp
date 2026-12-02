// verify: python portal/verify.py reports/to_submit/pc_00659B00.cpp --va 0x00659B00 --bin pc --match sub_00659B00
// bin: pc
// va: 0x00659B00
// what: Stores its argument at +0x4 of the object the member at +0x150 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659B00_Target
{
public:
    char m_Pad00[0x4];
    int m_Field04;
};

class Class_00659B00
{
public:
    char m_Pad00[0x150];
    Class_00659B00_Target* m_Field150;
    void sub_00659B00(int value);
};

void Class_00659B00::sub_00659B00(int value)
{
    m_Field150->m_Field04 = value;
}
