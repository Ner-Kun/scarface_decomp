// verify: python portal/verify.py reports/to_submit/pc_007294D0.cpp --va 0x007294D0 --bin pc --match sub_007294D0
// bin: pc
// va: 0x007294D0
// what: Sets the global at 0x0082ED48 to 0x3E800000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0082ED48;

void __cdecl sub_007294D0()
{
    DAT_0082ED48 = 0x3E800000;
}
