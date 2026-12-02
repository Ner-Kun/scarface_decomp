// verify: python portal/verify.py reports/to_submit/pc_00677DB0.cpp --va 0x00677DB0 --bin pc --match sub_00677DB0
// bin: pc
// va: 0x00677DB0
// what: Returns 1 when the global at 0x00831B00 is not zero.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00831B00;

int __cdecl sub_00677DB0()
{
    return DAT_00831B00 != 0;
}
