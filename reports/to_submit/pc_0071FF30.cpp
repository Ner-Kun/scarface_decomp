// verify: python portal/verify.py reports/to_submit/pc_0071FF30.cpp --va 0x0071FF30 --bin pc --match sub_0071FF30
// bin: pc
// va: 0x0071FF30
// what: Sets the global at 0x008239F0 to 0x3F800000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008239F0;

void __cdecl sub_0071FF30()
{
    DAT_008239F0 = 0x3F800000;
}
