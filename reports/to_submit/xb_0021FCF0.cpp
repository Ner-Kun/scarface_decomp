// verify: python portal/verify.py reports/to_submit/xb_0021FCF0.cpp --va 0x0021FCF0 --bin xb --match 'sub_0021FCF0'
// bin: xb
// va: 0x0021FCF0
// what: Sets bit 6 (0x40) of the flags word at 0x491534.
// unit: twin of 0x0021F900 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" unsigned char DAT_00491534;

void __cdecl sub_0021FCF0(void)
{
    DAT_00491534 |= 64;
}