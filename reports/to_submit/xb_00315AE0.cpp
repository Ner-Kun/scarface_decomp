// verify: python portal/verify.py reports/to_submit/xb_00315AE0.cpp --va 0x00315AE0 --bin xb --match 'sub_00315AE0'
// bin: xb
// va: 0x00315AE0
// what: Start-up code: stores the cosine of the constant 0.5235987901687622 (0x3A4F10) in the global 0x487618.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_00487618;

void __cdecl sub_00315AE0()
{
    DAT_00487618 = (float)cos(0.5235987901687622);
}
