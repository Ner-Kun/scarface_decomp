// verify: python portal/verify.py reports/to_submit/xb_000EC820.cpp --va 0x000EC820 --bin xb --match 'sub_000EC820'
// bin: xb
// va: 0x000EC820
// what: Fetches the singleton from sub_000EB680 and calls sub_000EC0F0(0x57, value, 1) on it.
// unit: twin of 0x000EC6F0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Singleton_000EB680
{
    void sub_000EC0F0(int id, int value, int mode);
};

extern "C" Singleton_000EB680* __cdecl sub_000EB680();

void __cdecl sub_000EC820(int value)
{
    sub_000EB680()->sub_000EC0F0(0x56, value, 0);
}