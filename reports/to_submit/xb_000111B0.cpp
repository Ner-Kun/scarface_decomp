// verify: python portal/verify.py reports/to_submit/xb_000111B0.cpp --va 0x000111B0 --bin xb --match 'sub_000111B0'
// bin: xb
// va: 0x000111B0
// what: Registers 14 script fields (0x73780): surfaceTypeName, soundMaterialName, decalSurfaceType, vehicleSlideEffectName, vehicleMediumImpactEffectName, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004191F8[];
extern "C" char DAT_00419200[];
extern "C" char DAT_00419208[];
extern "C" char DAT_0041921C[];
extern "C" char DAT_00419230[];
extern "C" char DAT_00419244[];
extern "C" char DAT_0041924C[];
extern "C" char DAT_0041925C[];
extern "C" char DAT_0041926C[];
extern "C" char DAT_0041927C[];
extern "C" char DAT_00419290[];
extern "C" char DAT_004192AC[];
extern "C" char DAT_004192CC[];
extern "C" char DAT_004192E4[];
extern "C" char DAT_004192F8[];
extern "C" char DAT_0041930C[];
extern "C" unsigned char DAT_004191F4;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_000111B0()
{
    DAT_004191F4 = 0xc;
    sub_00073780((int)DAT_0041930C, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "surfaceTypeName"
    sub_00073780((int)DAT_004192F8, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "soundMaterialName"
    sub_00073780((int)DAT_004192E4, 9, 0, 0, 0x28, (int)DAT_00419200, 0, 0, 0);   // "decalSurfaceType"
    sub_00073780((int)DAT_004192CC, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "vehicleSlideEffectName"
    sub_00073780((int)DAT_004192AC, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "vehicleMediumImpactEffectName"
    sub_00073780((int)DAT_00419290, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "vehicleHighImpactEffectName"
    sub_00073780((int)DAT_0041927C, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "wheelSkidEffectName"
    sub_00073780((int)DAT_0041926C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "frictionScale"
    sub_00073780((int)DAT_0041925C, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "effectOffset"
    sub_00073780((int)DAT_0041924C, 4, 0, 0, 0x54, 0, 0, 0, 0);   // "softCollision"
    sub_00073780((int)DAT_00419244, 4, 0, 0, 0x55, 0, 0, 0, 0);   // "swamp"
    sub_00073780((int)DAT_00419230, 9, 0, 0, 0x58, (int)DAT_004191F8, 0, 0, 0);   // "skidmarkSurfaceType"
    sub_00073780((int)DAT_0041921C, 4, 0, 0, 0x5c, 0, 0, 0, 0);   // "particleEffectsOnly"
    sub_00073780((int)DAT_00419208, 4, 0, 0, 0x5d, 0, 0, 0, 0);   // "alwaysPlayEffect"
}
