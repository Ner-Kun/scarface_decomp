// verify: python portal/verify.py reports/to_submit/pc_00473B60.cpp --va 0x00473B60 --bin pc --match sub_00473B60
// bin: pc
// va: 0x00473B60
// what: Calls 0x00458CC0 on the member object at +0xC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00473B60_Part
{
public:
    void sub_00458CC0();
};

class Class_00473B60
{
public:
    char m_Pad00[0xC];
    Class_00473B60_Part m_Field0C;
    void sub_00473B60();
};

void Class_00473B60::sub_00473B60()
{
    m_Field0C.sub_00458CC0();
}
