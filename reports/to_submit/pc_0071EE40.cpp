// verify: python portal/verify.py reports/to_submit/pc_0071EE40.cpp --va 0x0071EE40 --bin pc --match sub_0071EE40
// bin: pc
// va: 0x0071EE40
// what: Sets the global at 0x008224CC to 0x3F666666.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008224CC;

void __cdecl sub_0071EE40()
{
    DAT_008224CC = 0x3F666666;
}
