// verify: python portal/verify.py reports/to_submit/pc_007211E0.cpp --va 0x007211E0 --bin pc --match sub_007211E0
// bin: pc
// va: 0x007211E0
// what: Sets the global at 0x008250AC to 0x40C00000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008250AC;

void __cdecl sub_007211E0()
{
    DAT_008250AC = 0x40C00000;
}
