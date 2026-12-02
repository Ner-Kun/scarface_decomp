// verify: python portal/verify.py reports/to_submit/pc_0058FD70.cpp --va 0x0058FD70 --bin pc --match sub_0058FD70
// bin: pc
// va: 0x0058FD70
// what: Calls 0x005E1BB0 on the member object at +0xC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0058FD70_Part
{
public:
    void sub_005E1BB0();
};

class Class_0058FD70
{
public:
    char m_Pad00[0xC];
    Class_0058FD70_Part m_Field0C;
    void sub_0058FD70();
};

void Class_0058FD70::sub_0058FD70()
{
    m_Field0C.sub_005E1BB0();
}
