// verify: python portal/verify.py reports/to_submit/xb_00315B00.cpp --va 0x00315B00 --bin xb --match 'sub_00315B00'
// bin: xb
// va: 0x00315B00
// what: Start-up code: works a number out from the globals 0x423C3C and 0x423C44 (0x983E0) and stores it in the global 0x487620.
// unit: twin of 0x00011400 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" float __cdecl sub_000983E0(int a1, int a2);
extern "C" int DAT_00423C3C;
extern "C" int DAT_00423C44;
extern "C" float DAT_00487620;

void __cdecl sub_00315B00()
{
    DAT_00487620 = sub_000983E0(DAT_00423C3C, DAT_00423C44);
}
