// verify: python portal/verify.py reports/to_submit/pc_0071F270.cpp --va 0x0071F270 --bin pc --match sub_0071F270
// bin: pc
// va: 0x0071F270
// what: Sets the global at 0x00822C60 to 0x4079999A.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00822C60;

void __cdecl sub_0071F270()
{
    DAT_00822C60 = 0x4079999A;
}
