// verify: python portal/verify.py reports/to_submit/pc_00630A60.cpp --va 0x00630A60 --bin pc --match sub_00630A60
// bin: pc
// va: 0x00630A60
// what: Adds 1 to the 4-byte member at +0x154.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00630A60
{
public:
    char m_Pad00[0x154];
    int m_Field154;
    void sub_00630A60();
};

void Class_00630A60::sub_00630A60()
{
    m_Field154 += 1;
}
