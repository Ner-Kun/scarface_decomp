// verify: python portal/verify.py reports/to_submit/xb_00316890.cpp --va 0x00316890 --bin xb --match 'sub_00316890'
// bin: xb
// va: 0x00316890
// what: Start-up code: stores the square root of the constant 10.0 (0x3AC7A8) in the global 0x4896B4.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sqrt(double value);
#pragma intrinsic(sqrt)

extern "C" float DAT_004896B4;

void __cdecl sub_00316890()
{
    DAT_004896B4 = (float)sqrt(10.0);
}
