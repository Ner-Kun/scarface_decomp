// verify: python portal/verify.py reports/to_submit/pc_00427220.cpp --va 0x00427220 --bin pc --match sub_00427220
// bin: pc
// va: 0x00427220
// what: Calls 0x0052C290 on the member object at +0xC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00427220_Part
{
public:
    void sub_0052C290();
};

class Class_00427220
{
public:
    char m_Pad00[0xC];
    Class_00427220_Part m_Field0C;
    void sub_00427220();
};

void Class_00427220::sub_00427220()
{
    m_Field0C.sub_0052C290();
}
