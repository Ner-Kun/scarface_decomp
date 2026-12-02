// verify: python portal/verify.py reports/to_submit/pc_004944A0.cpp --va 0x004944A0 --bin pc --match sub_004944A0
// bin: pc
// va: 0x004944A0
// what: Returns the global at 0x007C255C plus 0x1.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_007C255C;

int __cdecl sub_004944A0()
{
    return DAT_007C255C + 0x1;
}
