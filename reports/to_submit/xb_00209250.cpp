// verify: python portal/verify.py reports/to_submit/xb_00209250.cpp --va 0x00209250 --bin xb --match 'sub_00209250'
// bin: xb
// va: 0x00209250
// what: Registers 12 script fields (0x73780): MinImpactSpeedKmh, MaxImpactSpeedKmh, CMToCollisionPointVerticalScale, CMToCollisionPointHorizontalScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044852C[];
extern "C" char DAT_0044854C[];
extern "C" char DAT_0044856C[];
extern "C" char DAT_0044858C[];
extern "C" char DAT_004485AC[];
extern "C" char DAT_004485D0[];
extern "C" char DAT_004485F4[];
extern "C" char DAT_00448614[];
extern "C" char DAT_00448634[];
extern "C" char DAT_00448658[];
extern "C" char DAT_00448678[];
extern "C" char DAT_0044868C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209250()
{
    sub_00073780((int)DAT_0044868C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinImpactSpeedKmh"
    sub_00073780((int)DAT_00448678, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxImpactSpeedKmh"
    sub_00073780((int)DAT_00448658, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "CMToCollisionPointVerticalScale"
    sub_00073780((int)DAT_00448634, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "CMToCollisionPointHorizontalScale"
    sub_00073780((int)DAT_00448614, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "MinVerticalAngularImpulseScale"
    sub_00073780((int)DAT_004485F4, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MaxVerticalAngularImpulseScale"
    sub_00073780((int)DAT_004485D0, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "MinHorizontalAngularImpulseScale"
    sub_00073780((int)DAT_004485AC, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "MaxHorizontalAngularImpulseScale"
    sub_00073780((int)DAT_0044858C, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "MinVerticalLinearImpulseScale"
    sub_00073780((int)DAT_0044856C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "MaxVerticalLinearImpulseScale"
    sub_00073780((int)DAT_0044854C, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "MinHorizontalLinearImpulseScale"
    sub_00073780((int)DAT_0044852C, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "MaxHorizontalLinearImpulseScale"
}
