// verify: python portal/verify.py reports/to_submit/pc_00532F60.cpp --va 0x00532F60 --bin pc --match sub_00532F60
// bin: pc
// va: 0x00532F60
// what: Adds 1 to the global at 0x00824A48.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00824A48;

void __cdecl sub_00532F60()
{
    DAT_00824A48 += 1;
}
