// verify: python portal/verify.py reports/to_submit/xb_00315AC0.cpp --va 0x00315AC0 --bin xb --match 'sub_00315AC0'
// bin: xb
// va: 0x00315AC0
// what: Start-up code: stores the cosine of the constant 1.7453292608261108 (0x3A64F8) in the global 0x487610.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_00487610;

void __cdecl sub_00315AC0()
{
    DAT_00487610 = (float)cos(1.7453292608261108);
}
