// verify: python portal/verify.py reports/to_submit/pc_00729500.cpp --va 0x00729500 --bin pc --match sub_00729500
// bin: pc
// va: 0x00729500
// what: Sets the global at 0x0082ED54 to 0x3E000000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0082ED54;

void __cdecl sub_00729500()
{
    DAT_0082ED54 = 0x3E000000;
}
