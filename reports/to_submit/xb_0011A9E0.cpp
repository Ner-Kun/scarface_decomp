// verify: python portal/verify.py reports/to_submit/xb_0011A9E0.cpp --va 0x0011A9E0 --bin xb --match 'sub_0011A9E0'
// bin: xb
// va: 0x0011A9E0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00429870[];
extern "C" char DAT_00429878[];
extern "C" char DAT_00429884[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0011A9E0(void)
{
    sub_00073780((int)DAT_00429884, 2, 0, 0, 76, 0, 0, 0, 0);
    sub_00073780((int)DAT_00429878, 6, 0, 0, 80, 0, 0, 0, 0);
    sub_00073780((int)DAT_00429870, 6, 0, 0, 84, 0, 0, 0, 0);
}
