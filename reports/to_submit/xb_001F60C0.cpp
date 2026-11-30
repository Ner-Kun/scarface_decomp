// verify: python portal/verify.py reports/to_submit/xb_001F60C0.cpp --va 0x001F60C0 --bin xb --match 'sub_001F60C0'
// bin: xb
// va: 0x001F60C0
// what: Registers 6 script fields (0x73780): ReticleOffsetX, ReticleOffsetY, ReticleOffsetX_Vehicle, ReticleOffsetY_Vehicle, SecondaryReticleSpeed_NPC, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043EEB8[];
extern "C" char DAT_0043EED8[];
extern "C" char DAT_0043EEF4[];
extern "C" char DAT_0043EF0C[];
extern "C" char DAT_0043EF24[];
extern "C" char DAT_0043EF34[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001F60C0()
{
    sub_00073780((int)DAT_0043EF34, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "ReticleOffsetX"
    sub_00073780((int)DAT_0043EF24, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "ReticleOffsetY"
    sub_00073780((int)DAT_0043EF0C, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "ReticleOffsetX_Vehicle"
    sub_00073780((int)DAT_0043EEF4, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "ReticleOffsetY_Vehicle"
    sub_00073780((int)DAT_0043EED8, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "SecondaryReticleSpeed_NPC"
    sub_00073780((int)DAT_0043EEB8, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "SecondaryReticleSpeed_Vehicle"
}
