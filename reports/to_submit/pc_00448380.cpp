// verify: python portal/verify.py reports/to_submit/pc_00448380.cpp --va 0x00448380 --bin pc --match sub_00448380
// bin: pc
// va: 0x00448380
// what: Flips the one-byte flag at 0x0080F652.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern bool DAT_0080F652;

void __cdecl sub_00448380()
{
    DAT_0080F652 = !DAT_0080F652;
}
