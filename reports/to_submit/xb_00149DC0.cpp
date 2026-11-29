// verify: python portal/verify.py reports/to_submit/xb_00149DC0.cpp --va 0x00149DC0 --bin xb --match 'sub_00149DC0'
// bin: xb
// va: 0x00149DC0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0042DF68[];
extern "C" char DAT_0042DF78[];
extern "C" char DAT_0042DF84[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00149DC0(void)
{
    sub_00073780((int)DAT_0042DF84, 2, 0, 0, 52, 0, 0, 0, 0);
    sub_00073780((int)DAT_0042DF78, 2, 0, 0, 64, 0, 0, 0, 0);
    sub_00073780((int)DAT_0042DF68, 4, 0, 0, 69, 0, 0, 0, 0);
}
