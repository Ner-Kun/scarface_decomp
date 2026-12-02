// verify: python portal/verify.py reports/to_submit/pc_0040A490.cpp --va 0x0040A490 --bin pc --match sub_0040A490
// bin: pc
// va: 0x0040A490
// what: Adds 1 to the global at 0x007FD2E8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_007FD2E8;

void __cdecl sub_0040A490()
{
    DAT_007FD2E8 += 1;
}
