// verify: python portal/verify.py reports/to_submit/pc_0047BEF0.cpp --va 0x0047BEF0 --bin pc --match sub_0047BEF0
// bin: pc
// va: 0x0047BEF0
// what: Returns 1 when the global at 0x008118AC is zero.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008118AC;

int __cdecl sub_0047BEF0()
{
    return DAT_008118AC == 0;
}
