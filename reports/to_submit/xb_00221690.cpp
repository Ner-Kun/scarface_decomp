// verify: python portal/verify.py reports/to_submit/xb_00221690.cpp --va 0x00221690 --bin xb --match 'sub_00221690'
// bin: xb
// va: 0x00221690
// what: Sets bit 1 of the flags byte at the global 0x491534 from a bool, then goes on to 0x220F60.
// unit: twin of 0x0021FCB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Flags_00491534
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

extern "C" Flags_00491534 DAT_00491534;
extern "C" void __cdecl sub_00220F60();

void __cdecl sub_00221690(bool value)
{
    DAT_00491534.m_Flag1 = value;
    sub_00220F60();
}
