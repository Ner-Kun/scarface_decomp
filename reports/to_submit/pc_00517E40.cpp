// verify: python portal/verify.py reports/to_submit/pc_00517E40.cpp --va 0x00517E40 --bin pc --match sub_00517E40
// bin: pc
// va: 0x00517E40
// what: Adds 1 to the 4-byte member at +0x88.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00517E40
{
public:
    char m_Pad00[0x88];
    int m_Field88;
    void sub_00517E40();
};

void Class_00517E40::sub_00517E40()
{
    m_Field88 += 1;
}
