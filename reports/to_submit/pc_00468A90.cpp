// verify: python portal/verify.py reports/to_submit/pc_00468A90.cpp --va 0x00468A90 --bin pc --match sub_00468A90
// bin: pc
// va: 0x00468A90
// what: Calls 0x00458A10 on the object the member at +0x20 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00468A90_Target
{
public:
    void sub_00458A10();
};

class Class_00468A90
{
public:
    char m_Pad00[0x20];
    Class_00468A90_Target* m_Field20;
    void sub_00468A90();
};

void Class_00468A90::sub_00468A90()
{
    m_Field20->sub_00458A10();
}
