// verify: python portal/verify.py reports/to_submit/pc_00491840.cpp --va 0x00491840 --bin pc --match sub_00491840
// bin: pc
// va: 0x00491840
// what: Takes 1 from the global at 0x00816690.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00816690;

void __cdecl sub_00491840()
{
    DAT_00816690 -= 1;
}
