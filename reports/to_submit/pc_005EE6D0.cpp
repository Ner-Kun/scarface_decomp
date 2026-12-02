// verify: python portal/verify.py reports/to_submit/pc_005EE6D0.cpp --va 0x005EE6D0 --bin pc --match sub_005EE6D0
// bin: pc
// va: 0x005EE6D0
// what: Returns 1 when the global at 0x0082B454 differs from 1.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0082B454;

int __cdecl sub_005EE6D0()
{
    return DAT_0082B454 != 1;
}
