// verify: python portal/verify.py reports/to_submit/xb_0029F770.cpp --va 0x0029F770 --bin xb --match 'sub_0029F770@Class_0029F770'
// bin: xb
// va: 0x0029F770
// what: Stores at +0x84 whether its argument is not 0 (one byte, true or false).
// unit: twin of 0x00266340 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0029F770
{
public:
    void sub_0029F770(int value);
    char m_pad00[0x84];
    bool m_Field84;   // +0x84
};

void Class_0029F770::sub_0029F770(int value)
{
    m_Field84 = value != 0;
}
