// verify: python portal/verify.py reports/to_submit/xb_002A4530.cpp --va 0x002A4530 --bin xb --match 'sub_002A4530'
// bin: xb
// va: 0x002A4530
// what: Adds its first number, times the factor at +0x28 of its fifth argument, to the number at +0x20 there.
// unit: twin of 0x00291CD0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct Target_002A4530
{
    char m_pad00[0x20];
    float m_Field20;             // +0x20
    int m_Field24;               // +0x24
    float m_Field28;             // +0x28
};

void __cdecl sub_002A4530(float value, int a2, int a3, int a4, Target_002A4530* target)
{
    target->m_Field20 = value * target->m_Field28 + target->m_Field20;
}
