// verify: python portal/verify.py reports/to_submit/xb_000160D0.cpp --va 0x000160D0 --bin xb --match 'sub_000160D0@Class_000160D0'
// bin: xb
// va: 0x000160D0
// what: Hands its argument and the address of a local zero to 0x4D960 of the same object.
// unit: twin of 0x002D00E0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000160D0
{
public:
    void sub_000160D0(int a1);
    void sub_0004D960(int a1, int* out);
};

void Class_000160D0::sub_000160D0(int a1)
{
    int value = 0;
    sub_0004D960(a1, &value);
}
