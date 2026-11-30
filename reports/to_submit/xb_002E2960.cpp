// verify: python portal/verify.py reports/to_submit/xb_002E2960.cpp --va 0x002E2960 --bin xb --match 'sub_002E2960'
// bin: xb
// va: 0x002E2960
// what: Hands the global 0x4C0534, its argument and 16 to 0x2444A0.
// unit: twin of 0x00117EE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_002444A0(int a1, int a2, int a3);
extern "C" int DAT_004C0534;

void __stdcall sub_002E2960(int a1)
{
    sub_002444A0(DAT_004C0534, a1, 0x10);
}
