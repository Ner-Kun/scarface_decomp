// verify: python portal/verify.py reports/to_submit/xb_002D16F0.cpp --va 0x002D16F0 --bin xb --match 'sub_002D16F0'
// bin: xb
// va: 0x002D16F0
// what: Copies the two stored three-number values at 0x4C0190 and 0x4C019C out to whichever of its two pointers is not null.
// unit: twin of 0x002D16A0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_004C0190;
extern "C" int DAT_004C0194;
extern "C" int DAT_004C0198;
extern "C" int DAT_004C019C;
extern "C" int DAT_004C01A0;
extern "C" int DAT_004C01A4;

void __cdecl sub_002D16F0(int* a1, int* a2)
{
    if (a1) {
        a1[0] = DAT_004C0190;
        a1[1] = DAT_004C0194;
        a1[2] = DAT_004C0198;
    }
    if (a2) {
        a2[0] = DAT_004C019C;
        a2[1] = DAT_004C01A0;
        a2[2] = DAT_004C01A4;
    }
}
