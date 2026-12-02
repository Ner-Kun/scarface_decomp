// verify: python portal/verify.py reports/to_submit/pc_00453F80.cpp --va 0x00453F80 --bin pc --match sub_00453F80
// bin: pc
// va: 0x00453F80
// what: Adds 1 to the 4-byte member at +0x78.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00453F80
{
public:
    char m_Pad00[0x78];
    int m_Field78;
    void sub_00453F80();
};

void Class_00453F80::sub_00453F80()
{
    m_Field78 += 1;
}
