// verify: python portal/verify.py reports/to_submit/xb_00209DB0.cpp --va 0x00209DB0 --bin xb --match 'sub_00209DB0'
// bin: xb
// va: 0x00209DB0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0044903C[];
extern "C" char DAT_00449050[];
extern "C" char DAT_00449068[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209DB0(void)
{
    sub_00073780((int)DAT_00449068, 6, 0, 0, 32, 0, 0, 0, 0);
    sub_00073780((int)DAT_00449050, 6, 0, 0, 36, 0, 0, 0, 0);
    sub_00073780((int)DAT_0044903C, 6, 0, 0, 40, 0, 0, 0, 0);
}
