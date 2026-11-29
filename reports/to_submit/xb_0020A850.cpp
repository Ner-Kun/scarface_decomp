// verify: python portal/verify.py reports/to_submit/xb_0020A850.cpp --va 0x0020A850 --bin xb --match 'sub_0020A850'
// bin: xb
// va: 0x0020A850
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00449760[];
extern "C" char DAT_00449778[];
extern "C" char DAT_0044978C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020A850(void)
{
    sub_00073780((int)DAT_0044978C, 16, 0, 0, 344, 0, 0, 0, 0);
    sub_00073780((int)DAT_00449778, 8, 0, 0, 380, 0, 0, 0, 0);
    sub_00073780((int)DAT_00449760, 8, 0, 0, 416, 0, 0, 0, 0);
}
