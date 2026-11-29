// verify: python portal/verify.py reports/to_submit/xb_00110D70.cpp --va 0x00110D70 --bin xb --match 'sub_00110D70@Class_00110D70'
// bin: xb
// va: 0x00110D70
// what: Passes its three arguments on to 0x110CE0 of the same object, with 1 as the fourth.
// unit: twin of 0x00060CA0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00110D70
{
public:
    void sub_00110D70(int a1, int a2, int a3);
    void sub_00110CE0(int a1, int a2, int a3, int a4);
};

void Class_00110D70::sub_00110D70(int a1, int a2, int a3)
{
    sub_00110CE0(a1, a2, a3, 1);
}
