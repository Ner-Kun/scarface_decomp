// verify: python portal/verify.py reports/to_submit/pc_007294E0.cpp --va 0x007294E0 --bin pc --match sub_007294E0
// bin: pc
// va: 0x007294E0
// what: Sets the global at 0x0082ED4C to 0x3DB05B06.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0082ED4C;

void __cdecl sub_007294E0()
{
    DAT_0082ED4C = 0x3DB05B06;
}
