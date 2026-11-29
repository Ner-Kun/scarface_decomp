// verify: python portal/verify.py reports/to_submit/xb_000EC6B0.cpp --va 0x000EC6B0 --bin xb --match 'sub_000EC6B0'
// bin: xb
// va: 0x000EC6B0
// what: Fetches the singleton from sub_000EB680 and calls sub_000EB690(0x56, 0) on it.
// unit: twin of 0x000EC800 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Singleton_000EB680
{
    void sub_000EB690(int a1, int a2);
};

extern "C" Singleton_000EB680* __cdecl sub_000EB680();

void __cdecl sub_000EC6B0()
{
    sub_000EB680()->sub_000EB690(0x57, 0);
}