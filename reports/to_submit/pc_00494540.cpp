// verify: python portal/verify.py reports/to_submit/pc_00494540.cpp --va 0x00494540 --bin pc --match sub_00494540
// bin: pc
// va: 0x00494540
// what: Changes the 2-byte member at +0x24 by 1.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00494540
{
public:
    char m_Pad00[0x24];
    short m_Field24;
    void sub_00494540();
};

void Class_00494540::sub_00494540()
{
    m_Field24 += 1;
}
