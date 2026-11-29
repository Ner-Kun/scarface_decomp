// verify: python portal/verify.py reports/to_submit/xb_0015C340.cpp --va 0x0015C340 --bin xb --match 'sub_0015C340@Class_0015C340'
// bin: xb
// va: 0x0015C340
// what: Calls sub_0015C2E0 with its argument and the global at 0x42E6E8.
// unit: twin of 0x00051810 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0042E6E8;

class Class_0015C340
{
public:
    void sub_0015C340(int a1);
    void sub_0015C2E0(int a1, int a2);
};

void Class_0015C340::sub_0015C340(int a1)
{
    sub_0015C2E0(a1, DAT_0042E6E8);
}
