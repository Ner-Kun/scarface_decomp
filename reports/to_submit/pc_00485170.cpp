// verify: python portal/verify.py reports/to_submit/pc_00485170.cpp --va 0x00485170 --bin pc --match sub_00485170
// bin: pc
// va: 0x00485170
// what: Calls 0x00484CF0 on the member object at +0x84.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00485170_Part
{
public:
    void sub_00484CF0();
};

class Class_00485170
{
public:
    char m_Pad00[0x84];
    Class_00485170_Part m_Field84;
    void sub_00485170();
};

void Class_00485170::sub_00485170()
{
    m_Field84.sub_00484CF0();
}
