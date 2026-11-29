// verify: python portal/verify.py reports/to_submit/xb_0015C660.cpp --va 0x0015C660 --bin xb --match 'sub_0015C660'
// bin: xb
// va: 0x0015C660
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// unit: twin of 0x0002D420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0042E930[];
extern "C" char DAT_0042E93C[];
extern "C" char DAT_0042E948[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0015C660(void)
{
    sub_00073780((int)DAT_0042E948, 6, 0, 0, 116, 0, 0, 0, 0);
    sub_00073780((int)DAT_0042E93C, 6, 0, 0, 120, 0, 0, 0, 0);
    sub_00073780((int)DAT_0042E930, 6, 0, 0, 124, 0, 0, 0, 0);
}
