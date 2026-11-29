// verify: python portal/verify.py reports/to_submit/xb_000533C0.cpp --va 0x000533C0 --bin xb --match 'sub_000533C0'
// bin: xb
// va: 0x000533C0
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_00051590 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_000533C0
{
    void sub_00051590(int a1);
};

class Class_000533C0
{
public:
    void sub_000533C0(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_000533C0::sub_000533C0(int a1)
{
    ((Object_000533C0*)*(int*)*(int*)(m_Field84 + 68))->sub_00051590(a1);
}