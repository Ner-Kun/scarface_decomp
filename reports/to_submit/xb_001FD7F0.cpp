// verify: python portal/verify.py reports/to_submit/xb_001FD7F0.cpp --va 0x001FD7F0 --bin xb --match 'sub_001FD7F0'
// bin: xb
// va: 0x001FD7F0
// what: Registers 4 script fields (0x73780): ModelInventory, ModelName, StreaksParticleSystem, SplashesParticleSystem.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004401D8[];
extern "C" char DAT_004401F0[];
extern "C" char DAT_00440208[];
extern "C" char DAT_00440214[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FD7F0()
{
    sub_00073780((int)DAT_00440214, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ModelInventory"
    sub_00073780((int)DAT_00440208, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ModelName"
    sub_00073780((int)DAT_004401F0, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "StreaksParticleSystem"
    sub_00073780((int)DAT_004401D8, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "SplashesParticleSystem"
}
