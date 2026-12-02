// verify: python portal/verify.py reports/to_submit/pc_00535FB0.cpp --va 0x00535FB0 --bin pc --match sub_00535FB0
// bin: pc
// va: 0x00535FB0
// what: Takes 1 from the global at 0x00824B98.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00824B98;

void __cdecl sub_00535FB0()
{
    DAT_00824B98 -= 1;
}
