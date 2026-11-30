// verify: python portal/verify.py reports/to_submit/xb_0029F7F0.cpp --va 0x0029F7F0 --bin xb --match 'sub_0029F7F0@Class_0029F7F0'
// bin: xb
// va: 0x0029F7F0
// what: Stores at +0x87 whether its argument is not 0 (one byte, true or false).
// unit: twin of 0x00266340 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0029F7F0
{
public:
    void sub_0029F7F0(int value);
    char m_pad00[0x87];
    bool m_Field87;   // +0x87
};

void Class_0029F7F0::sub_0029F7F0(int value)
{
    m_Field87 = value != 0;
}
