// verify: python portal/verify.py reports/to_submit/pc_007211F0.cpp --va 0x007211F0 --bin pc --match sub_007211F0
// bin: pc
// va: 0x007211F0
// what: Sets the global at 0x008250B0 to 0x40400000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_008250B0;

void __cdecl sub_007211F0()
{
    DAT_008250B0 = 0x40400000;
}
