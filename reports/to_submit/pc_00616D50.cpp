// verify: python portal/verify.py reports/to_submit/pc_00616D50.cpp --va 0x00616D50 --bin pc --match 'sub_00616D50'
// bin: pc
// va: 0x00616D50
// what: Registers 18 script fields (0x73780): LocomotionRotationMaxSpeed, LocomotionRotationMaxSpeedOverflowRatio, LocomotionPositionDeacceleration, ... .
// how: twin
// unit: byte twin of xb 0x001FC640 (xb_001FC640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DE220[];
extern "C" char DAT_007DE23C[];
extern "C" char DAT_007DE25C[];
extern "C" char DAT_007DE274[];
extern "C" char DAT_007DE28C[];
extern "C" char DAT_007DE2A4[];
extern "C" char DAT_007DE2C4[];
extern "C" char DAT_007DE2E0[];
extern "C" char DAT_007DE2F8[];
extern "C" char DAT_007DE314[];
extern "C" char DAT_007DE32C[];
extern "C" char DAT_007DE344[];
extern "C" char DAT_007DE35C[];
extern "C" char DAT_007DE37C[];
extern "C" char DAT_007DE3A0[];
extern "C" char DAT_007DE3C0[];
extern "C" char DAT_007DE3E4[];
extern "C" char DAT_007DE40C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00616D50()
{
    sub_00495A00((int)DAT_007DE40C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "LocomotionRotationMaxSpeed"
    sub_00495A00((int)DAT_007DE3E4, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "LocomotionRotationMaxSpeedOverflowRatio"
    sub_00495A00((int)DAT_007DE3C0, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "LocomotionPositionDeacceleration"
    sub_00495A00((int)DAT_007DE3A0, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "LocomotionPositionAcceleration"
    sub_00495A00((int)DAT_007DE37C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LocomotionAnimationDeacceleration"
    sub_00495A00((int)DAT_007DE35C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "LocomotionAnimationAcceleration"
    sub_00495A00((int)DAT_007DE344, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Blend_UpperBody_Default"
    sub_00495A00((int)DAT_007DE32C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "Blend_UpperBody_Crouch"
    sub_00495A00((int)DAT_007DE314, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Blend_UpperBody_Fire"
    sub_00495A00((int)DAT_007DE2F8, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "Blend_UpperBody_GunsDown"
    sub_00495A00((int)DAT_007DE2E0, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "Blend_UpperBody_GunsUp"
    sub_00495A00((int)DAT_007DE2C4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "Blend_UpperBody_LockedOn"
    sub_00495A00((int)DAT_007DE2A4, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "Blend_UpperBody_LockedOnFire"
    sub_00495A00((int)DAT_007DE28C, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "Blend_UpperBody_NoGun"
    sub_00495A00((int)DAT_007DE274, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "Blend_UpperBody_Mortar"
    sub_00495A00((int)DAT_007DE25C, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "Blend_UpperBody_Reload"
    sub_00495A00((int)DAT_007DE23C, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "Blend_UpperBody_VehicleCombat"
    sub_00495A00((int)DAT_007DE220, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "MaxIdleUpperBodyRotation"
}
