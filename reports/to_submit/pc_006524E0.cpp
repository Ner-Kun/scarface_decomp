// verify: python portal/verify.py reports/to_submit/pc_006524E0.cpp --va 0x006524E0 --bin pc --match sub_006524E0
// bin: pc
// va: 0x006524E0
// what: Stores in the byte at +0x7C whether its argument differs from 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006524E0
{
public:
    char m_Pad00[0x7C];
    bool m_Field7C;
    void sub_006524E0(int value);
};

void Class_006524E0::sub_006524E0(int value)
{
    m_Field7C = value != 0;
}
