// verify: python portal/verify.py reports/to_submit/pc_00659D30.cpp --va 0x00659D30 --bin pc --match sub_00659D30
// bin: pc
// va: 0x00659D30
// what: Stores its one-byte argument at +0x4 of the object the member at +0x158 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659D30_Target
{
public:
    char m_Pad00[0x4];
    bool m_Field04;
};

class Class_00659D30
{
public:
    char m_Pad00[0x158];
    Class_00659D30_Target* m_Field158;
    void sub_00659D30(bool value);
};

void Class_00659D30::sub_00659D30(bool value)
{
    m_Field158->m_Field04 = value;
}
