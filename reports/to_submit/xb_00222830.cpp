// verify: python portal/verify.py reports/to_submit/xb_00222830.cpp --va 0x00222830 --bin xb --match 'sub_00222830'
// bin: xb
// va: 0x00222830
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0044D82C[];
extern "C" char DAT_0044D838[];
extern "C" char DAT_0044D840[];
extern "C" char sub_0021F510[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00222830(void)
{
    sub_00073780((int)DAT_0044D840, 8, 0, 0, 0, 0, 0, (int)sub_0021F510, 0);
    sub_00073780((int)DAT_0044D838, 8, 0, 0, 32, 0, 0, 0, 0);
    sub_00073780((int)DAT_0044D82C, 4, 0, 0, 36, 0, 0, 0, 0);
}
