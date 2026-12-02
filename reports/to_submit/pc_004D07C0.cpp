// verify: python portal/verify.py reports/to_submit/pc_004D07C0.cpp --va 0x004D07C0 --bin pc --match sub_004D07C0
// bin: pc
// va: 0x004D07C0
// what: Takes 1 from the global at 0x008224A8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008224A8;

void __cdecl sub_004D07C0()
{
    DAT_008224A8 -= 1;
}
