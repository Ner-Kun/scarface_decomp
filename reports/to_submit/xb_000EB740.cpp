// verify: python portal/verify.py reports/to_submit/xb_000EB740.cpp --va 0x000EB740 --bin xb --match 'sub_000EB740'
// bin: xb
// va: 0x000EB740
// what: Gives a block back to heap 7 (sub_002444F0) and returns true.
// unit: twin of 0x00107BC0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" void __cdecl sub_002444F0(int, int);

bool __cdecl sub_000EB740(int a1)
{
    sub_002444F0(7, a1);
    return true;
}