// verify: python portal/verify.py reports/to_submit/xb_0029F7D0.cpp --va 0x0029F7D0 --bin xb --match 'sub_0029F7D0@Class_0029F7D0'
// bin: xb
// va: 0x0029F7D0
// what: Stores at +0x86 whether its argument is not 0 (one byte, true or false).
// unit: twin of 0x00266340 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0029F7D0
{
public:
    void sub_0029F7D0(int value);
    char m_pad00[0x86];
    bool m_Field86;   // +0x86
};

void Class_0029F7D0::sub_0029F7D0(int value)
{
    m_Field86 = value != 0;
}
