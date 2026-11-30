// verify: python portal/verify.py reports/to_submit/xb_0020BAA0.cpp --va 0x0020BAA0 --bin xb --match 'sub_0020BAA0'
// bin: xb
// va: 0x0020BAA0
// what: Registers 11 script fields (0x73780): MaxDamageValue, BulletDamageScale, ExplosionDamageScale, DamagedWheelRadius, DamagedWheelDrag, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044A7F8[];
extern "C" char DAT_0044A80C[];
extern "C" char DAT_0044A828[];
extern "C" char DAT_0044A848[];
extern "C" char DAT_0044A864[];
extern "C" char DAT_0044A884[];
extern "C" char DAT_0044A89C[];
extern "C" char DAT_0044A8B0[];
extern "C" char DAT_0044A8C4[];
extern "C" char DAT_0044A8DC[];
extern "C" char DAT_0044A8F0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020BAA0()
{
    sub_00073780((int)DAT_0044A8F0, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxDamageValue"
    sub_00073780((int)DAT_0044A8DC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "BulletDamageScale"
    sub_00073780((int)DAT_0044A8C4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ExplosionDamageScale"
    sub_00073780((int)DAT_0044A8B0, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "DamagedWheelRadius"
    sub_00073780((int)DAT_0044A89C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "DamagedWheelDrag"
    sub_00073780((int)DAT_0044A884, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "DamagedWheelYawFactor"
    sub_00073780((int)DAT_0044A864, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MinImpulseForWheelSeparation"
    sub_00073780((int)DAT_0044A848, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "WheelSeparationImpulseScale"
    sub_00073780((int)DAT_0044A828, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "HorizontalSpeedOnVehicleExplode"
    sub_00073780((int)DAT_0044A80C, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "UpwardSpeedOnVehicleExplode"
    sub_00073780((int)DAT_0044A7F8, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "DestroyEffectName"
}
