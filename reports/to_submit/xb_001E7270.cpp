// verify: python portal/verify.py reports/to_submit/xb_001E7270.cpp --va 0x001E7270 --bin xb --match 'sub_001E7270'
// bin: xb
// va: 0x001E7270
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0043CF38[];
extern "C" char DAT_0043CF44[];
extern "C" char DAT_0043CF58[];
extern "C" char sub_001EAEB0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E7270(void)
{
    sub_00073780((int)DAT_0043CF58, 4, 0, 0, 500, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043CF44, 2, 0, 0, 524, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043CF38, 8, 0, 0, 0, 0, 0, (int)sub_001EAEB0, 0);
}
