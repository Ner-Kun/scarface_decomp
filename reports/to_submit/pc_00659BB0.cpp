// verify: python portal/verify.py reports/to_submit/pc_00659BB0.cpp --va 0x00659BB0 --bin pc --match sub_00659BB0
// bin: pc
// va: 0x00659BB0
// what: Stores its one-byte argument at +0x8 of the object the member at +0x150 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659BB0_Target
{
public:
    char m_Pad00[0x8];
    bool m_Field08;
};

class Class_00659BB0
{
public:
    char m_Pad00[0x150];
    Class_00659BB0_Target* m_Field150;
    void sub_00659BB0(bool value);
};

void Class_00659BB0::sub_00659BB0(bool value)
{
    m_Field150->m_Field08 = value;
}
