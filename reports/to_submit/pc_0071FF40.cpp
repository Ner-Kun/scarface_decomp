// verify: python portal/verify.py reports/to_submit/pc_0071FF40.cpp --va 0x0071FF40 --bin pc --match sub_0071FF40
// bin: pc
// va: 0x0071FF40
// what: Sets the global at 0x008239F4 to 0x43610000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008239F4;

void __cdecl sub_0071FF40()
{
    DAT_008239F4 = 0x43610000;
}
