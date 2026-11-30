// verify: python portal/verify.py reports/to_submit/xb_0015C860.cpp --va 0x0015C860 --bin xb --match 'sub_0015C860'
// bin: xb
// va: 0x0015C860
// what: Registers 53 script fields (0x73780): FirstPerson, rotationAngleY_DefaultPitch, rotationAngleY_CombatPitch, rotationAngleY_RagePitch, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0042EA78[];
extern "C" char DAT_0042EA84[];
extern "C" char DAT_0042EA90[];
extern "C" char DAT_0042EAA0[];
extern "C" char DAT_0042EAB0[];
extern "C" char DAT_0042EAC0[];
extern "C" char DAT_0042EAD4[];
extern "C" char DAT_0042EAF4[];
extern "C" char DAT_0042EB14[];
extern "C" char DAT_0042EB24[];
extern "C" char DAT_0042EB38[];
extern "C" char DAT_0042EB4C[];
extern "C" char DAT_0042EB5C[];
extern "C" char DAT_0042EB70[];
extern "C" char DAT_0042EB94[];
extern "C" char DAT_0042EBB8[];
extern "C" char DAT_0042EBD8[];
extern "C" char DAT_0042EBF4[];
extern "C" char DAT_0042EC10[];
extern "C" char DAT_0042EC30[];
extern "C" char DAT_0042EC4C[];
extern "C" char DAT_0042EC58[];
extern "C" char DAT_0042EC64[];
extern "C" char DAT_0042EC74[];
extern "C" char DAT_0042EC84[];
extern "C" char DAT_0042EC90[];
extern "C" char DAT_0042EC9C[];
extern "C" char DAT_0042ECAC[];
extern "C" char DAT_0042ECB4[];
extern "C" char DAT_0042ECC8[];
extern "C" char DAT_0042ECDC[];
extern "C" char DAT_0042ECF0[];
extern "C" char DAT_0042ED04[];
extern "C" char DAT_0042ED18[];
extern "C" char DAT_0042ED2C[];
extern "C" char DAT_0042ED40[];
extern "C" char DAT_0042ED54[];
extern "C" char DAT_0042ED68[];
extern "C" char DAT_0042ED7C[];
extern "C" char DAT_0042ED90[];
extern "C" char DAT_0042EDA4[];
extern "C" char DAT_0042EDB8[];
extern "C" char DAT_0042EDC8[];
extern "C" char DAT_0042EDDC[];
extern "C" char DAT_0042EDE4[];
extern "C" char DAT_0042EDF0[];
extern "C" char DAT_0042EE0C[];
extern "C" char DAT_0042EE28[];
extern "C" char DAT_0042EE3C[];
extern "C" char DAT_0042EE50[];
extern "C" char DAT_0042EE6C[];
extern "C" char DAT_0042EE88[];
extern "C" char DAT_0042EEA4[];
extern "C" char DAT_0042EEB0[];
extern "C" int DAT_0048A49C;
extern "C" int DAT_0048A4A0;
extern "C" int DAT_0048A4A4;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_0015C860()
{
    if (!(1 & DAT_0048A4A4)) {
        DAT_0048A4A4 |= 1;
        DAT_0048A49C = 6;
        DAT_0048A4A0 = (int)DAT_0042EEB0;
    }
    sub_00073780((int)DAT_0042EEA4, 4, 0, 0, 0xf4, 0, 0, 0, 0);   // "FirstPerson"
    sub_00073780((int)DAT_0042EE88, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "rotationAngleY_DefaultPitch"
    sub_00073780((int)DAT_0042EE6C, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "rotationAngleY_CombatPitch"
    sub_00073780((int)DAT_0042EE50, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "rotationAngleY_RagePitch"
    sub_00073780((int)DAT_0042EE3C, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "rotationAngleY_Min"
    sub_00073780((int)DAT_0042EE28, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "rotationAngleY_Max"
    sub_00073780((int)DAT_0042EE0C, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "vehicleRotationAngleY_Min"
    sub_00073780((int)DAT_0042EDF0, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "vehicleRotationAngleY_Max"
    sub_00073780((int)DAT_0042EDE4, 2, 0, 0, 0x288, 0, 0, 0, 0);   // "snapObject"
    sub_00073780((int)DAT_0042EDDC, 9, 0, 0, 0xf0, (int)&DAT_0048A49C, 0, 0, 0);   // "mode"
    sub_00073780((int)DAT_0042EDC8, 0x13, 0, 0, 0xf8, 0, 0, 0, 0);   // "CharacterHeadPos"
    sub_00073780((int)DAT_0042EDB8, 0x13, 0, 0, 0x104, 0, 0, 0, 0);   // "CharacterGunPos"
    sub_00073780((int)DAT_0042EDA4, 0x13, 0, 0, 0x110, 0, 0, 0, 0);   // "ExteriorDefaultPos"
    sub_00073780((int)DAT_0042ED90, 0x13, 0, 0, 0x11c, 0, 0, 0, 0);   // "ExteriorCombatPos"
    sub_00073780((int)DAT_0042ED7C, 0x13, 0, 0, 0x128, 0, 0, 0, 0);   // "ExteriorLockedPos"
    sub_00073780((int)DAT_0042ED68, 0x13, 0, 0, 0x134, 0, 0, 0, 0);   // "InteriorDefaultPos"
    sub_00073780((int)DAT_0042ED54, 0x13, 0, 0, 0x140, 0, 0, 0, 0);   // "InteriorCombatPos"
    sub_00073780((int)DAT_0042ED40, 0x13, 0, 0, 0x14c, 0, 0, 0, 0);   // "InteriorLockedPos"
    sub_00073780((int)DAT_0042ED2C, 0x13, 0, 0, 0x158, 0, 0, 0, 0);   // "MissileLauncherPos"
    sub_00073780((int)DAT_0042ED18, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "ExteriorDefaultFOV"
    sub_00073780((int)DAT_0042ED04, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "ExteriorCombatFOV"
    sub_00073780((int)DAT_0042ECF0, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "ExteriorLockedFOV"
    sub_00073780((int)DAT_0042ECDC, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "InteriorDefaultFOV"
    sub_00073780((int)DAT_0042ECC8, 6, 0, 0, 0x174, 0, 0, 0, 0);   // "InteriorCombatFOV"
    sub_00073780((int)DAT_0042ECB4, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "InteriorLockedFOV"
    sub_00073780((int)DAT_0042ECAC, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "RageFOV"
    sub_00073780((int)DAT_0042EC9C, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "FollowCamSpeed"
    sub_00073780((int)DAT_0042EC90, 6, 0, 0, 0x18c, 0, 0, 0, 0);   // "GunSpeedX"
    sub_00073780((int)DAT_0042EC84, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "GunSpeedY"
    sub_00073780((int)DAT_0042EC74, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "FreeLookSpeedX"
    sub_00073780((int)DAT_0042EC64, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "FreeLookSpeedY"
    sub_00073780((int)DAT_0042EC58, 6, 0, 0, 0x194, 0, 0, 0, 0);   // "RageSpeedX"
    sub_00073780((int)DAT_0042EC4C, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "RageSpeedY"
    sub_00073780((int)DAT_0042EC30, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "TargetNearReticlePullStrafe"
    sub_00073780((int)DAT_0042EC10, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "TargetUnderReticlePullStrafe"
    sub_00073780((int)DAT_0042EBF4, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "TargetNearReticlePullPan"
    sub_00073780((int)DAT_0042EBD8, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "TargetUnderReticlePullPan"
    sub_00073780((int)DAT_0042EBB8, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "CameraOffsetSpeedTimeConstant"
    sub_00073780((int)DAT_0042EB94, 6, 0, 0, 0x1b0, 0, 0, 0, 0);   // "EnterSniperModeAdjustCameraAngleXZ"
    sub_00073780((int)DAT_0042EB70, 6, 0, 0, 0x1b4, 0, 0, 0, 0);   // "EnterSniperModeAdjustCameraAngleY"
    sub_00073780((int)DAT_0042EB5C, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "SniperOffsetForward"
    sub_00073780((int)DAT_0042EB4C, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "SniperOffsetUp"
    sub_00073780((int)DAT_0042EB38, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "RageCameraRattleXZ"
    sub_00073780((int)DAT_0042EB24, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "RageCameraRattleY"
    sub_00073780((int)DAT_0042EB14, 6, 0, 0, 0x29c, 0, 0, 0, 0);   // "LockedTargetLag"
    sub_00073780((int)DAT_0042EAF4, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "Hack_LockedReticleAngleOffsetXZ"
    sub_00073780((int)DAT_0042EAD4, 6, 0, 0, 0x1cc, 0, 0, 0, 0);   // "Hack_LockedReticleAngleOffsetY"
    sub_00073780((int)DAT_0042EAC0, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "StickAccelThreshold"
    sub_00073780((int)DAT_0042EAB0, 6, 0, 0, 0x1d4, 0, 0, 0, 0);   // "StickAccelTime"
    sub_00073780((int)DAT_0042EAA0, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "StickDecelTime"
    sub_00073780((int)DAT_0042EA90, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "StickMaxAccel"
    sub_00073780((int)DAT_0042EA84, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "MinHeight"
    sub_00073780((int)DAT_0042EA78, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "MaxHeight"
}
