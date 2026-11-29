// verify: python portal/verify.py reports/to_submit/xb_0017A640.cpp --va 0x0017A640 --bin xb --match 'sub_0017A640'
// bin: xb
// va: 0x0017A640
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00431494[];
extern "C" char DAT_0043149C[];
extern "C" char DAT_004314A8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0017A640(void)
{
    sub_00073780((int)DAT_004314A8, 8, 0, 0, 52, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043149C, 2, 0, 0, 48, 0, 0, 0, 0);
    sub_00073780((int)DAT_00431494, 2, 0, 0, 56, 0, 0, 0, 0);
}
