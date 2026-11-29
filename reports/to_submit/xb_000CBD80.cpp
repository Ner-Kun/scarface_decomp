// verify: python portal/verify.py reports/to_submit/xb_000CBD80.cpp --va 0x000CBD80 --bin xb --match 'sub_000CBD80'
// bin: xb
// va: 0x000CBD80
// what: Sets the flag byte at +0x294 of the object the global 0x4870D0 points to and returns that object.
// unit: twin of 0x000778C0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" int DAT_004870D0;

int __cdecl sub_000CBD80(void)
{
    int t1;

    t1 = DAT_004870D0;
    *(bool*)(DAT_004870D0 + 660) = true;
    return t1;
}