// verify: python portal/verify.py reports/to_submit/pc_005CE7B0.cpp --va 0x005CE7B0 --bin pc --match sub_005CE7B0
// bin: pc
// va: 0x005CE7B0
// what: Returns 1 when the global at 0x00828958 equals 3.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00828958;

int __cdecl sub_005CE7B0()
{
    return DAT_00828958 == 3;
}
