// verify: python portal/verify.py reports/to_submit/pc_00448350.cpp --va 0x00448350 --bin pc --match sub_00448350
// bin: pc
// va: 0x00448350
// what: Flips the one-byte flag at 0x0080F653.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern bool DAT_0080F653;

void __cdecl sub_00448350()
{
    DAT_0080F653 = !DAT_0080F653;
}
