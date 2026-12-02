// verify: python portal/verify.py reports/to_submit/pc_00485130.cpp --va 0x00485130 --bin pc --match sub_00485130
// bin: pc
// va: 0x00485130
// what: Calls 0x00484CE0 on the member object at +0x84.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00485130_Part
{
public:
    void sub_00484CE0();
};

class Class_00485130
{
public:
    char m_Pad00[0x84];
    Class_00485130_Part m_Field84;
    void sub_00485130();
};

void Class_00485130::sub_00485130()
{
    m_Field84.sub_00484CE0();
}
