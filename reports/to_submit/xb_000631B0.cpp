// verify: python portal/verify.py reports/to_submit/xb_000631B0.cpp --va 0x000631B0 --bin xb --match 'sub_000631B0'
// bin: xb
// va: 0x000631B0
// what: Turns its argument into a table index (0x61640, with what 0xCB9A0 returns) and goes on to the table look-up 0x615C0.
// unit: twin of 0x00011450 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_000CB9A0();
extern "C" int __cdecl sub_00061640(int a1, int a2);
extern "C" int __cdecl sub_000615C0(int index);

int __cdecl sub_000631B0(int a1)
{
    return sub_000615C0(sub_00061640(sub_000CB9A0(), a1));
}
