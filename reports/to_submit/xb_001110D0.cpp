// verify: python portal/verify.py reports/to_submit/xb_001110D0.cpp --va 0x001110D0 --bin xb --match 'sub_001110D0@Class_001110D0'
// bin: xb
// va: 0x001110D0
// what: Has 0x30430 of the same object work on its first argument, its second and the address of the second; returns the first.
// unit: twin of 0x000F0BE0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001110D0
{
public:
    int sub_001110D0(int a1, int a2);
    void sub_00030430(int a1, int a2, int* a3);
};

int Class_001110D0::sub_001110D0(int a1, int a2)
{
    sub_00030430(a1, a2, &a2);
    return a1;
}
