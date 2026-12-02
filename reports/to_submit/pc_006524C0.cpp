// verify: python portal/verify.py reports/to_submit/pc_006524C0.cpp --va 0x006524C0 --bin pc --match sub_006524C0
// bin: pc
// va: 0x006524C0
// what: Stores in the byte at +0x28 whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006524C0
{
public:
    char m_Pad00[0x28];
    bool m_Field28;
    void sub_006524C0(int value);
};

void Class_006524C0::sub_006524C0(int value)
{
    m_Field28 = value != 0;
}
