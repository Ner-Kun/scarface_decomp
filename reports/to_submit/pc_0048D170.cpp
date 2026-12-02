// verify: python portal/verify.py reports/to_submit/pc_0048D170.cpp --va 0x0048D170 --bin pc --match sub_0048D170
// bin: pc
// va: 0x0048D170
// what: Adds 1 to the 4-byte member at +0x1C.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0048D170
{
public:
    char m_Pad00[0x1C];
    int m_Field1C;
    void sub_0048D170();
};

void Class_0048D170::sub_0048D170()
{
    m_Field1C += 1;
}
