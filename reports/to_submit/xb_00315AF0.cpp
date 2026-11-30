// verify: python portal/verify.py reports/to_submit/xb_00315AF0.cpp --va 0x00315AF0 --bin xb --match 'sub_00315AF0'
// bin: xb
// va: 0x00315AF0
// what: Start-up code: stores the cosine of the constant -0.5235987901687622 (0x3A6508) in the global 0x48761C.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_0048761C;

void __cdecl sub_00315AF0()
{
    DAT_0048761C = (float)cos(-0.5235987901687622);
}
