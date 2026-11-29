// verify: python portal/verify.py reports/to_submit/xb_001FDAF0.cpp --va 0x001FDAF0 --bin xb --match 'sub_001FDAF0'
// bin: xb
// va: 0x001FDAF0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00440458[];
extern "C" char DAT_00440468[];
extern "C" char DAT_00440478[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FDAF0(void)
{
    sub_00073780((int)DAT_00440478, 8, 0, 0, 40, 0, 0, 0, 0);
    sub_00073780((int)DAT_00440468, 8, 0, 0, 44, 0, 0, 0, 0);
    sub_00073780((int)DAT_00440458, 2, 0, 0, 48, 0, 0, 0, 0);
}
