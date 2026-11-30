// verify: python portal/verify.py reports/to_submit/xb_00315AB0.cpp --va 0x00315AB0 --bin xb --match 'sub_00315AB0'
// bin: xb
// va: 0x00315AB0
// what: Start-up code: stores the cosine of the constant 1.8762290477752686 (0x3A64F0) in the global 0x48760C.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_0048760C;

void __cdecl sub_00315AB0()
{
    DAT_0048760C = (float)cos(1.8762290477752686);
}
