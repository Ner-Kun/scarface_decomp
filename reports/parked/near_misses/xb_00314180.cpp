// bin: xb
// va: 0x00314180
// what: Start-up code: stores the global 0x41B1DC plus 0x2D400 in the global 0x47B36C.
// unit: twin of 0x00315B00 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0041B1DC;
extern "C" int DAT_0047B36C;

void __cdecl sub_00314180()
{
    DAT_0047B36C = DAT_0041B1DC + 0x2D400;
}
