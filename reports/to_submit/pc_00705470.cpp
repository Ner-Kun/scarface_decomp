// verify: python portal/verify.py reports/to_submit/pc_00705470.cpp --va 0x00705470 --bin pc --match sub_00705470
// bin: pc
// va: 0x00705470
// what: Stores in the byte at +0x94 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00705470
{
public:
    char m_Pad00[0x94];
    bool m_Field94;
    void sub_00705470(int value);
};

void Class_00705470::sub_00705470(int value)
{
    m_Field94 = value != 0;
}
