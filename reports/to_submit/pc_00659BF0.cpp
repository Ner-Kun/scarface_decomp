// verify: python portal/verify.py reports/to_submit/pc_00659BF0.cpp --va 0x00659BF0 --bin pc --match sub_00659BF0
// bin: pc
// va: 0x00659BF0
// what: Stores its one-byte argument at +0x10 of the object the member at +0x150 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659BF0_Target
{
public:
    char m_Pad00[0x10];
    bool m_Field10;
};

class Class_00659BF0
{
public:
    char m_Pad00[0x150];
    Class_00659BF0_Target* m_Field150;
    void sub_00659BF0(bool value);
};

void Class_00659BF0::sub_00659BF0(bool value)
{
    m_Field150->m_Field10 = value;
}
