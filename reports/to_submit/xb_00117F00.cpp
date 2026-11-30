// verify: python portal/verify.py reports/to_submit/xb_00117F00.cpp --va 0x00117F00 --bin xb --match 'sub_00117F00@Class_00117F00'
// bin: xb
// va: 0x00117F00
// what: Passes its four arguments on to 0x1178B0 of the same object, with 0 put in before the last.
// unit: twin of 0x00060CA0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00117F00
{
public:
    void sub_00117F00(int a1, int a2, int a3, int a4);
    void sub_001178B0(int a1, int a2, int a3, int a4, int a5);
};

void Class_00117F00::sub_00117F00(int a1, int a2, int a3, int a4)
{
    sub_001178B0(a1, a2, a3, 0, a4);
}
