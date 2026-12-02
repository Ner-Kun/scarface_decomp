// verify: python portal/verify.py reports/to_submit/pc_007211D0.cpp --va 0x007211D0 --bin pc --match sub_007211D0
// bin: pc
// va: 0x007211D0
// what: Sets the global at 0x008250A8 to 0x40C00000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008250A8;

void __cdecl sub_007211D0()
{
    DAT_008250A8 = 0x40C00000;
}
