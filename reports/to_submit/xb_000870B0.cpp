// verify: python portal/verify.py reports/to_submit/xb_000870B0.cpp --va 0x000870B0 --bin xb --match 'sub_000870B0'
// bin: xb
// va: 0x000870B0
// what: Returns the flag byte at +0x44 of the object the global 0x48115C points to.
// unit: twin of 0x000778F0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" int DAT_0048115C;

bool __cdecl sub_000870B0(void)
{
    return *(bool*)(DAT_0048115C + 68);
}