// verify: python portal/verify.py reports/to_submit/pc_004FA680.cpp --va 0x004FA680 --bin pc --match sub_004FA680
// bin: pc
// va: 0x004FA680
// what: Calls 0x0052C290 on the member object at +0x4C.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004FA680_Part
{
public:
    void sub_0052C290();
};

class Class_004FA680
{
public:
    char m_Pad00[0x4C];
    Class_004FA680_Part m_Field4C;
    void sub_004FA680();
};

void Class_004FA680::sub_004FA680()
{
    m_Field4C.sub_0052C290();
}
