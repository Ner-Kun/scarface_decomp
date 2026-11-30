// verify: python portal/verify.py reports/to_submit/xb_001FC640.cpp --va 0x001FC640 --bin xb --match 'sub_001FC640'
// bin: xb
// va: 0x001FC640
// what: Registers 18 script fields (0x73780): LocomotionRotationMaxSpeed, LocomotionRotationMaxSpeedOverflowRatio, LocomotionPositionDeacceleration, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043F41C[];
extern "C" char DAT_0043F438[];
extern "C" char DAT_0043F458[];
extern "C" char DAT_0043F470[];
extern "C" char DAT_0043F488[];
extern "C" char DAT_0043F4A0[];
extern "C" char DAT_0043F4C0[];
extern "C" char DAT_0043F4DC[];
extern "C" char DAT_0043F4F4[];
extern "C" char DAT_0043F510[];
extern "C" char DAT_0043F528[];
extern "C" char DAT_0043F540[];
extern "C" char DAT_0043F558[];
extern "C" char DAT_0043F578[];
extern "C" char DAT_0043F59C[];
extern "C" char DAT_0043F5BC[];
extern "C" char DAT_0043F5E0[];
extern "C" char DAT_0043F608[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FC640()
{
    sub_00073780((int)DAT_0043F608, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "LocomotionRotationMaxSpeed"
    sub_00073780((int)DAT_0043F5E0, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "LocomotionRotationMaxSpeedOverflowRatio"
    sub_00073780((int)DAT_0043F5BC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "LocomotionPositionDeacceleration"
    sub_00073780((int)DAT_0043F59C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "LocomotionPositionAcceleration"
    sub_00073780((int)DAT_0043F578, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LocomotionAnimationDeacceleration"
    sub_00073780((int)DAT_0043F558, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "LocomotionAnimationAcceleration"
    sub_00073780((int)DAT_0043F540, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Blend_UpperBody_Default"
    sub_00073780((int)DAT_0043F528, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "Blend_UpperBody_Crouch"
    sub_00073780((int)DAT_0043F510, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Blend_UpperBody_Fire"
    sub_00073780((int)DAT_0043F4F4, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "Blend_UpperBody_GunsDown"
    sub_00073780((int)DAT_0043F4DC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "Blend_UpperBody_GunsUp"
    sub_00073780((int)DAT_0043F4C0, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "Blend_UpperBody_LockedOn"
    sub_00073780((int)DAT_0043F4A0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "Blend_UpperBody_LockedOnFire"
    sub_00073780((int)DAT_0043F488, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "Blend_UpperBody_NoGun"
    sub_00073780((int)DAT_0043F470, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "Blend_UpperBody_Mortar"
    sub_00073780((int)DAT_0043F458, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "Blend_UpperBody_Reload"
    sub_00073780((int)DAT_0043F438, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "Blend_UpperBody_VehicleCombat"
    sub_00073780((int)DAT_0043F41C, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "MaxIdleUpperBodyRotation"
}
