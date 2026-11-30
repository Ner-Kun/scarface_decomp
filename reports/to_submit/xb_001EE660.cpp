// verify: python portal/verify.py reports/to_submit/xb_001EE660.cpp --va 0x001EE660 --bin xb --match 'sub_001EE660'
// bin: xb
// va: 0x001EE660
// what: Registers 4 script fields (0x73780): CollisionTestOffsetHeight, DestroyDelayAfterWaterCollision, WaterSnapOffsetHeight, SplashTemplate.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043E5B4[];
extern "C" char DAT_0043E5C4[];
extern "C" char DAT_0043E5DC[];
extern "C" char DAT_0043E5FC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001EE660()
{
    sub_00073780((int)DAT_0043E5FC, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "CollisionTestOffsetHeight"
    sub_00073780((int)DAT_0043E5DC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "DestroyDelayAfterWaterCollision"
    sub_00073780((int)DAT_0043E5C4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "WaterSnapOffsetHeight"
    sub_00073780((int)DAT_0043E5B4, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "SplashTemplate"
}
