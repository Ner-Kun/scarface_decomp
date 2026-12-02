// verify: python portal/verify.py reports/to_submit/pc_00659C10.cpp --va 0x00659C10 --bin pc --match sub_00659C10
// bin: pc
// va: 0x00659C10
// what: Stores its one-byte argument at +0x4 of the object the member at +0x15C points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00659C10_Target
{
public:
    char m_Pad00[0x4];
    bool m_Field04;
};

class Class_00659C10
{
public:
    char m_Pad00[0x15C];
    Class_00659C10_Target* m_Field15C;
    void sub_00659C10(bool value);
};

void Class_00659C10::sub_00659C10(bool value)
{
    m_Field15C->m_Field04 = value;
}
