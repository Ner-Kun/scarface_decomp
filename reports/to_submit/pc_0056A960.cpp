// verify: python portal/verify.py reports/to_submit/pc_0056A960.cpp --va 0x0056A960 --bin pc --match 'sub_0056A960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056A960
// what: Registers 53 script fields (0x73780): FirstPerson, rotationAngleY_DefaultPitch, rotationAngleY_CombatPitch, rotationAngleY_RagePitch, ... .
// how: twin
// unit: same source as xb 0x0015C860 (xb_0015C860): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007CEB34[];
extern "C" char DAT_007CEB40[];
extern "C" char DAT_007CEB4C[];
extern "C" char DAT_007CEB5C[];
extern "C" char DAT_007CEB6C[];
extern "C" char DAT_007CEB7C[];
extern "C" char DAT_007CEB90[];
extern "C" char DAT_007CEBB0[];
extern "C" char DAT_007CEBD0[];
extern "C" char DAT_007CEBE0[];
extern "C" char DAT_007CEBF4[];
extern "C" char DAT_007CEC08[];
extern "C" char DAT_007CEC18[];
extern "C" char DAT_007CEC2C[];
extern "C" char DAT_007CEC50[];
extern "C" char DAT_007CEC74[];
extern "C" char DAT_007CEC94[];
extern "C" char DAT_007CECB0[];
extern "C" char DAT_007CECCC[];
extern "C" char DAT_007CECEC[];
extern "C" char DAT_007CED08[];
extern "C" char DAT_007CED14[];
extern "C" char DAT_007CED20[];
extern "C" char DAT_007CED30[];
extern "C" char DAT_007CED40[];
extern "C" char DAT_007CED4C[];
extern "C" char DAT_007CED58[];
extern "C" char DAT_007CED68[];
extern "C" char DAT_007CED70[];
extern "C" char DAT_007CED84[];
extern "C" char DAT_007CED98[];
extern "C" char DAT_007CEDAC[];
extern "C" char DAT_007CEDC0[];
extern "C" char DAT_007CEDD4[];
extern "C" char DAT_007CEDE8[];
extern "C" char DAT_007CEDFC[];
extern "C" char DAT_007CEE10[];
extern "C" char DAT_007CEE24[];
extern "C" char DAT_007CEE38[];
extern "C" char DAT_007CEE4C[];
extern "C" char DAT_007CEE60[];
extern "C" char DAT_007CEE74[];
extern "C" char DAT_007CEE84[];
extern "C" char DAT_007CEE98[];
extern "C" char DAT_007CEEA0[];
extern "C" char DAT_007CEEAC[];
extern "C" char DAT_007CEEC8[];
extern "C" char DAT_007CEEE4[];
extern "C" char DAT_007CEEF8[];
extern "C" char DAT_007CEF0C[];
extern "C" char DAT_007CEF28[];
extern "C" char DAT_007CEF44[];
extern "C" char DAT_007CEF60[];
extern "C" char DAT_007CEF6C[];
extern "C" int DAT_00825484;
extern "C" int DAT_00825488;
extern "C" int DAT_0082548C;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_0056A960()
{
    if (!(1 & DAT_0082548C)) {
        DAT_0082548C |= 1;
        DAT_00825484 = 6;
        DAT_00825488 = (int)DAT_007CEF6C;
    }
    sub_00495A00((int)DAT_007CEF60, 4, 0, 0, 0xf4, 0, 0, 0, 0);   // "FirstPerson"
    sub_00495A00((int)DAT_007CEF44, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "rotationAngleY_DefaultPitch"
    sub_00495A00((int)DAT_007CEF28, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "rotationAngleY_CombatPitch"
    sub_00495A00((int)DAT_007CEF0C, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "rotationAngleY_RagePitch"
    sub_00495A00((int)DAT_007CEEF8, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "rotationAngleY_Min"
    sub_00495A00((int)DAT_007CEEE4, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "rotationAngleY_Max"
    sub_00495A00((int)DAT_007CEEC8, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "vehicleRotationAngleY_Min"
    sub_00495A00((int)DAT_007CEEAC, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "vehicleRotationAngleY_Max"
    sub_00495A00((int)DAT_007CEEA0, 2, 0, 0, 0x288, 0, 0, 0, 0);   // "snapObject"
    sub_00495A00((int)DAT_007CEE98, 9, 0, 0, 0xf0, (int)&DAT_00825484, 0, 0, 0);   // "mode"
    sub_00495A00((int)DAT_007CEE84, 0x13, 0, 0, 0xf8, 0, 0, 0, 0);   // "CharacterHeadPos"
    sub_00495A00((int)DAT_007CEE74, 0x13, 0, 0, 0x104, 0, 0, 0, 0);   // "CharacterGunPos"
    sub_00495A00((int)DAT_007CEE60, 0x13, 0, 0, 0x110, 0, 0, 0, 0);   // "ExteriorDefaultPos"
    sub_00495A00((int)DAT_007CEE4C, 0x13, 0, 0, 0x11c, 0, 0, 0, 0);   // "ExteriorCombatPos"
    sub_00495A00((int)DAT_007CEE38, 0x13, 0, 0, 0x128, 0, 0, 0, 0);   // "ExteriorLockedPos"
    sub_00495A00((int)DAT_007CEE24, 0x13, 0, 0, 0x134, 0, 0, 0, 0);   // "InteriorDefaultPos"
    sub_00495A00((int)DAT_007CEE10, 0x13, 0, 0, 0x140, 0, 0, 0, 0);   // "InteriorCombatPos"
    sub_00495A00((int)DAT_007CEDFC, 0x13, 0, 0, 0x14c, 0, 0, 0, 0);   // "InteriorLockedPos"
    sub_00495A00((int)DAT_007CEDE8, 0x13, 0, 0, 0x158, 0, 0, 0, 0);   // "MissileLauncherPos"
    sub_00495A00((int)DAT_007CEDD4, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "ExteriorDefaultFOV"
    sub_00495A00((int)DAT_007CEDC0, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "ExteriorCombatFOV"
    sub_00495A00((int)DAT_007CEDAC, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "ExteriorLockedFOV"
    sub_00495A00((int)DAT_007CED98, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "InteriorDefaultFOV"
    sub_00495A00((int)DAT_007CED84, 6, 0, 0, 0x174, 0, 0, 0, 0);   // "InteriorCombatFOV"
    sub_00495A00((int)DAT_007CED70, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "InteriorLockedFOV"
    sub_00495A00((int)DAT_007CED68, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "RageFOV"
    sub_00495A00((int)DAT_007CED58, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "FollowCamSpeed"
    sub_00495A00((int)DAT_007CED4C, 6, 0, 0, 0x18c, 0, 0, 0, 0);   // "GunSpeedX"
    sub_00495A00((int)DAT_007CED40, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "GunSpeedY"
    sub_00495A00((int)DAT_007CED30, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "FreeLookSpeedX"
    sub_00495A00((int)DAT_007CED20, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "FreeLookSpeedY"
    sub_00495A00((int)DAT_007CED14, 6, 0, 0, 0x194, 0, 0, 0, 0);   // "RageSpeedX"
    sub_00495A00((int)DAT_007CED08, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "RageSpeedY"
    sub_00495A00((int)DAT_007CECEC, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "TargetNearReticlePullStrafe"
    sub_00495A00((int)DAT_007CECCC, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "TargetUnderReticlePullStrafe"
    sub_00495A00((int)DAT_007CECB0, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "TargetNearReticlePullPan"
    sub_00495A00((int)DAT_007CEC94, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "TargetUnderReticlePullPan"
    sub_00495A00((int)DAT_007CEC74, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "CameraOffsetSpeedTimeConstant"
    sub_00495A00((int)DAT_007CEC50, 6, 0, 0, 0x1b0, 0, 0, 0, 0);   // "EnterSniperModeAdjustCameraAngleXZ"
    sub_00495A00((int)DAT_007CEC2C, 6, 0, 0, 0x1b4, 0, 0, 0, 0);   // "EnterSniperModeAdjustCameraAngleY"
    sub_00495A00((int)DAT_007CEC18, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "SniperOffsetForward"
    sub_00495A00((int)DAT_007CEC08, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "SniperOffsetUp"
    sub_00495A00((int)DAT_007CEBF4, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "RageCameraRattleXZ"
    sub_00495A00((int)DAT_007CEBE0, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "RageCameraRattleY"
    sub_00495A00((int)DAT_007CEBD0, 6, 0, 0, 0x29c, 0, 0, 0, 0);   // "LockedTargetLag"
    sub_00495A00((int)DAT_007CEBB0, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "Hack_LockedReticleAngleOffsetXZ"
    sub_00495A00((int)DAT_007CEB90, 6, 0, 0, 0x1cc, 0, 0, 0, 0);   // "Hack_LockedReticleAngleOffsetY"
    sub_00495A00((int)DAT_007CEB7C, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "StickAccelThreshold"
    sub_00495A00((int)DAT_007CEB6C, 6, 0, 0, 0x1d4, 0, 0, 0, 0);   // "StickAccelTime"
    sub_00495A00((int)DAT_007CEB5C, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "StickDecelTime"
    sub_00495A00((int)DAT_007CEB4C, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "StickMaxAccel"
    sub_00495A00((int)DAT_007CEB40, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "MinHeight"
    sub_00495A00((int)DAT_007CEB34, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "MaxHeight"
}
