// verify: python portal/verify.py reports/to_submit/pc_006DCCE0.cpp --va 0x006DCCE0 --bin pc --match sub_006DCCE0
// bin: pc
// va: 0x006DCCE0
// what: Stores its argument at +0x20 when the member at +0x20 is 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006DCCE0
{
public:
    char m_Pad00[0x20];
    int m_Field20;
    void sub_006DCCE0(int value);
};

void Class_006DCCE0::sub_006DCCE0(int value)
{
    if (m_Field20 == 0) {
        m_Field20 = value;
    }
}
