// verify: python portal/verify.py reports/to_submit/xb_002C2480.cpp --va 0x002C2480 --bin xb --match 'sub_002C2480@Class_002C2480'
// bin: xb
// va: 0x002C2480
// what: Stores at +0x91 whether its argument is not 0 (one byte, true or false).
// unit: twin of 0x00266340 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_002C2480
{
public:
    void sub_002C2480(int value);
    char m_pad00[0x91];
    bool m_Field91;   // +0x91
};

void Class_002C2480::sub_002C2480(int value)
{
    m_Field91 = value != 0;
}
