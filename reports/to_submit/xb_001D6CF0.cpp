// verify: python portal/verify.py reports/to_submit/xb_001D6CF0.cpp --va 0x001D6CF0 --bin xb --match 'sub_001D6CF0'
// bin: xb
// va: 0x001D6CF0
// what: Start-up code: registers the entry at 0x43B3E8 with 0x11540 (text 0x39D520 twice, the function 0x1D5790, and 2, 2).
// unit: twin of 0x003118A0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0043B3E8[];
extern "C" char DAT_0039D520[];
extern "C" char sub_001D5790[];
extern "C" void __cdecl sub_00011540(int a1, int a2, int a3, int a4, int a5, int a6);

void __cdecl sub_001D6CF0(void)
{
    sub_00011540((int)DAT_0043B3E8, (int)DAT_0039D520, (int)sub_001D5790, 2, 2, (int)DAT_0039D520);
}
