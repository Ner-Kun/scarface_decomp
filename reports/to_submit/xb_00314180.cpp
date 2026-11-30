// verify: python portal/verify.py reports/to_submit/xb_00314180.cpp --va 0x00314180 --bin xb --match 'sub_00314180'
// bin: xb
// va: 0x00314180
// what: Start-up code: stores the global 0x41B1DC plus 0x2D400 in the global 0x47B36C.
// unit: start-up code (examiner WO15/WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int DAT_0041B1DC;
extern "C" int DAT_0047B36C;

void __cdecl sub_00314180()
{
    DAT_0047B36C = DAT_0041B1DC + 0x2D400;
}
