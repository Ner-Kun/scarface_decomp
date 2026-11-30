// verify: python portal/verify.py reports/to_submit/xb_002C2460.cpp --va 0x002C2460 --bin xb --match 'sub_002C2460@Class_002C2460'
// bin: xb
// va: 0x002C2460
// what: Stores at +0x90 whether its argument is not 0 (one byte, true or false).
// unit: twin of 0x00266340 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_002C2460
{
public:
    void sub_002C2460(int value);
    char m_pad00[0x90];
    bool m_Field90;   // +0x90
};

void Class_002C2460::sub_002C2460(int value)
{
    m_Field90 = value != 0;
}
