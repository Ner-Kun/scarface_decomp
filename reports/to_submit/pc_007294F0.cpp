// verify: python portal/verify.py reports/to_submit/pc_007294F0.cpp --va 0x007294F0 --bin pc --match sub_007294F0
// bin: pc
// va: 0x007294F0
// what: Sets the global at 0x0082ED50 to 0x4139CE74.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0082ED50;

void __cdecl sub_007294F0()
{
    DAT_0082ED50 = 0x4139CE74;
}
