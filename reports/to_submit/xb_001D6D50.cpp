// verify: python portal/verify.py reports/to_submit/xb_001D6D50.cpp --va 0x001D6D50 --bin xb --match 'sub_001D6D50'
// bin: xb
// va: 0x001D6D50
// what: Registers 4 script fields (0x73780): SoundTemplate, MaxDistance, IsEnabled, MasterIsEnabled.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001D6700[];
extern "C" char sub_002A9290[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043B43C[];
extern "C" char DAT_0043B454[];
extern "C" char DAT_0043B464[];
extern "C" char DAT_0043B474[];
extern "C" char DAT_0043B480[];
extern "C" char DAT_0043B48C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216970(int, int, int, int, int, int, int);

void __cdecl sub_001D6D50()
{
    sub_00073780((int)DAT_0043B48C, 8, 0, 0, 0xd0, 0, (int)sub_002A9290, 0, 0);   // "SoundTemplate"
    sub_00073780((int)DAT_0043B480, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "MaxDistance"
    sub_00073780((int)DAT_0043B474, 4, 0, 0, 0xd4, 0, 0, 0, 0);   // "IsEnabled"
    sub_00073780((int)DAT_0043B464, 4, 0, 0, 0xd6, 0, 0, 0, 0);   // "MasterIsEnabled"
    sub_00216970((int)DAT_0043B43C, (int)DAT_0043B454, (int)DAT_0039D520, (int)sub_001D6700, 3, 3, (int)DAT_0039D520);
}
