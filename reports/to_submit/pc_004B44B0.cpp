// verify: python portal/verify.py reports/to_submit/pc_004B44B0.cpp --va 0x004B44B0 --bin pc --match sub_004B44B0
// bin: pc
// va: 0x004B44B0
// what: Stores its argument at +0x4 when the member at +0x4 is 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004B44B0
{
public:
    char m_Pad00[0x4];
    int m_Field04;
    void sub_004B44B0(int value);
};

void Class_004B44B0::sub_004B44B0(int value)
{
    if (m_Field04 == 0) {
        m_Field04 = value;
    }
}
