// verify: python portal/verify.py reports/to_submit/pc_00652710.cpp --va 0x00652710 --bin pc --match sub_00652710
// bin: pc
// va: 0x00652710
// what: Stores its argument at +0x6C, then calls 0x006525C0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

void __cdecl sub_006525C0();

class Class_00652710
{
public:
    char m_Pad00[0x6C];
    int m_Field6C;
    void sub_00652710(int value);
};

void Class_00652710::sub_00652710(int value)
{
    m_Field6C = value;
    sub_006525C0();
}
