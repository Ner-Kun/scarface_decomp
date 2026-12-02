// verify: python portal/verify.py reports/to_submit/pc_00705490.cpp --va 0x00705490 --bin pc --match sub_00705490
// bin: pc
// va: 0x00705490
// what: Stores in the byte at +0x95 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00705490
{
public:
    char m_Pad00[0x95];
    bool m_Field95;
    void sub_00705490(int value);
};

void Class_00705490::sub_00705490(int value)
{
    m_Field95 = value != 0;
}
