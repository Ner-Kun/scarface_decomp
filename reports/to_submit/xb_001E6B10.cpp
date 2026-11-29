// verify: python portal/verify.py reports/to_submit/xb_001E6B10.cpp --va 0x001E6B10 --bin xb --match 'sub_001E6B10'
// bin: xb
// va: 0x001E6B10
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0043CAA4[];
extern "C" char DAT_0043CAC0[];
extern "C" char DAT_0043CAD4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E6B10(void)
{
    sub_00073780((int)DAT_0043CAD4, 19, 0, 0, 500, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043CAC0, 19, 0, 0, 512, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043CAA4, 19, 0, 0, 524, 0, 0, 0, 0);
}
