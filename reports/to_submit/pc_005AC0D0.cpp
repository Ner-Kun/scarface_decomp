// verify: python portal/verify.py reports/to_submit/pc_005AC0D0.cpp --va 0x005AC0D0 --bin pc --match sub_005AC0D0
// bin: pc
// va: 0x005AC0D0
// what: Returns 1 when the global at 0x007D43E0 differs from 1.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_007D43E0;

int __cdecl sub_005AC0D0()
{
    return DAT_007D43E0 != 1;
}
