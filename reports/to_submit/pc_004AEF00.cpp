// verify: python portal/verify.py reports/to_submit/pc_004AEF00.cpp --va 0x004AEF00 --bin pc --match sub_004AEF00
// bin: pc
// va: 0x004AEF00
// what: Takes 1 from the global at 0x0081D0F8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0081D0F8;

void __cdecl sub_004AEF00()
{
    DAT_0081D0F8 -= 1;
}
