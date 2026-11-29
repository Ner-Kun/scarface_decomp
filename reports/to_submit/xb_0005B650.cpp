// verify: python portal/verify.py reports/to_submit/xb_0005B650.cpp --va 0x0005B650 --bin xb --match 'sub_0005B650'
// bin: xb
// va: 0x0005B650
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_0005A7C0 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_0005B650
{
    void sub_0005A7C0(int a1);
};

class Class_0005B650
{
public:
    void sub_0005B650(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0005B650::sub_0005B650(int a1)
{
    ((Object_0005B650*)*(int*)*(int*)(m_Field84 + 68))->sub_0005A7C0(a1);
}