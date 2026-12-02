// verify: python portal/verify.py reports/to_submit/pc_00659BD0.cpp --va 0x00659BD0 --bin pc --match sub_00659BD0
// bin: pc
// va: 0x00659BD0
// what: Stores its argument at +0xC of the object the member at +0x150 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659BD0_Target
{
public:
    char m_Pad00[0xC];
    int m_Field0C;
};

class Class_00659BD0
{
public:
    char m_Pad00[0x150];
    Class_00659BD0_Target* m_Field150;
    void sub_00659BD0(int value);
};

void Class_00659BD0::sub_00659BD0(int value)
{
    m_Field150->m_Field0C = value;
}
