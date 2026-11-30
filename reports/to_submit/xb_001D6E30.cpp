// verify: python portal/verify.py reports/to_submit/xb_001D6E30.cpp --va 0x001D6E30 --bin xb --match 'sub_001D6E30'
// bin: xb
// va: 0x001D6E30
// what: Registers 4 script fields (0x73780): SoundName, PoiName, DayTrack, NightTrack.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043B4C8[];
extern "C" char DAT_0043B4D4[];
extern "C" char DAT_0043B4E0[];
extern "C" char DAT_0043B4E8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D6E30()
{
    sub_00073780((int)DAT_0043B4E8, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "SoundName"
    sub_00073780((int)DAT_0043B4E0, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "PoiName"
    sub_00073780((int)DAT_0043B4D4, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "DayTrack"
    sub_00073780((int)DAT_0043B4C8, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "NightTrack"
}
