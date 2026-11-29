// verify: python portal/verify.py reports/to_submit/xb_001FD6C0.cpp --va 0x001FD6C0 --bin xb --match 'sub_001FD6C0'
// bin: xb
// va: 0x001FD6C0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_004400CC[];
extern "C" char DAT_004400DC[];
extern "C" char DAT_004400EC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FD6C0(void)
{
    sub_00073780((int)DAT_004400EC, 8, 0, 0, 36, 0, 0, 0, 0);
    sub_00073780((int)DAT_004400DC, 8, 0, 0, 40, 0, 0, 0, 0);
    sub_00073780((int)DAT_004400CC, 6, 0, 0, 48, 0, 0, 0, 0);
}
