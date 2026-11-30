// verify: python portal/verify.py reports/to_submit/xb_00320C10.cpp --va 0x00320C10 --bin xb --match 'sub_00320C10'
// bin: xb
// va: 0x00320C10
// what: Start-up code: stores the square root of the constant 0.5 (0x3D6DB0) in the global 0x4BC268.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sqrt(double value);
#pragma intrinsic(sqrt)

extern "C" float DAT_004BC268;

void __cdecl sub_00320C10()
{
    DAT_004BC268 = (float)sqrt(0.5);
}
