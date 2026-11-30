// verify: python portal/verify.py reports/to_submit/xb_001FE540.cpp --va 0x001FE540 --bin xb --match 'sub_001FE540'
// bin: xb
// va: 0x001FE540
// what: Registers 61 script fields (0x73780): weaponType, WeaponSoundName, VibeName, TrapezoidName_LockedTarget, TrapezoidName_LockedVehicleTarget, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00440CF4[];
extern "C" char DAT_00440CFC[];
extern "C" char DAT_00440D08[];
extern "C" char DAT_00440D14[];
extern "C" char DAT_00440D24[];
extern "C" char DAT_00440D38[];
extern "C" char DAT_00440D58[];
extern "C" char DAT_00440D70[];
extern "C" char DAT_00440D80[];
extern "C" char DAT_00440DA4[];
extern "C" char DAT_00440DBC[];
extern "C" char DAT_00440DD8[];
extern "C" char DAT_00440DF4[];
extern "C" char DAT_00440E00[];
extern "C" char DAT_00440E08[];
extern "C" char DAT_00440E0C[];
extern "C" char DAT_00440E20[];
extern "C" char DAT_00440E34[];
extern "C" char DAT_00440E48[];
extern "C" char DAT_00440E58[];
extern "C" char DAT_00440E64[];
extern "C" char DAT_00440E70[];
extern "C" char DAT_00440E88[];
extern "C" char DAT_00440E94[];
extern "C" char DAT_00440EA8[];
extern "C" char DAT_00440EB4[];
extern "C" char DAT_00440EC4[];
extern "C" char DAT_00440ED8[];
extern "C" char DAT_00440EEC[];
extern "C" char DAT_00440EFC[];
extern "C" char DAT_00440F10[];
extern "C" char DAT_00440F24[];
extern "C" char DAT_00440F38[];
extern "C" char DAT_00440F4C[];
extern "C" char DAT_00440F68[];
extern "C" char DAT_00440F7C[];
extern "C" char DAT_00440F90[];
extern "C" char DAT_00440FA4[];
extern "C" char DAT_00440FB8[];
extern "C" char DAT_00440FCC[];
extern "C" char DAT_00440FE0[];
extern "C" char DAT_00440FF8[];
extern "C" char DAT_0044100C[];
extern "C" char DAT_0044101C[];
extern "C" char DAT_00441028[];
extern "C" char DAT_0044103C[];
extern "C" char DAT_00441050[];
extern "C" char DAT_00441060[];
extern "C" char DAT_00441070[];
extern "C" char DAT_00441080[];
extern "C" char DAT_0044108C[];
extern "C" char DAT_004410A4[];
extern "C" char DAT_004410B4[];
extern "C" char DAT_004410CC[];
extern "C" char DAT_004410DC[];
extern "C" char DAT_004410F0[];
extern "C" char DAT_004410FC[];
extern "C" char DAT_00441118[];
extern "C" char DAT_0044113C[];
extern "C" char DAT_00441158[];
extern "C" char DAT_00441164[];
extern "C" char DAT_00441174[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FE540()
{
    sub_00073780((int)DAT_00441174, 9, 0, 0, 0x24, (int)DAT_00440CF4, 0, 0, 0);   // "weaponType"
    sub_00073780((int)DAT_00441164, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "WeaponSoundName"
    sub_00073780((int)DAT_00441158, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "VibeName"
    sub_00073780((int)DAT_0044113C, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "TrapezoidName_LockedTarget"
    sub_00073780((int)DAT_00441118, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "TrapezoidName_LockedVehicleTarget"
    sub_00073780((int)DAT_004410FC, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "TrapezoidName_ManualTarget"
    sub_00073780((int)DAT_004410F0, 2, 0, 0, 0x28, 0, 0, 0, 0);   // "FiringRate"
    sub_00073780((int)DAT_004410DC, 2, 0, 0, 0x30, 0, 0, 0, 0);   // "AlternateFiringRate"
    sub_00073780((int)DAT_004410CC, 2, 0, 0, 0x2c, 0, 0, 0, 0);   // "FiringCadence"
    sub_00073780((int)DAT_004410B4, 2, 0, 0, 0x34, 0, 0, 0, 0);   // "AlternateFiringCadence"
    sub_00073780((int)DAT_004410A4, 4, 0, 0, 0x38, 0, 0, 0, 0);   // "AutomaticFire"
    sub_00073780((int)DAT_0044108C, 4, 0, 0, 0x39, 0, 0, 0, 0);   // "AutomaticAlternateFire"
    sub_00073780((int)DAT_00441080, 4, 0, 0, 0x3a, 0, 0, 0, 0);   // "RapidFire"
    sub_00073780((int)DAT_00441070, 4, 0, 0, 0x3b, 0, 0, 0, 0);   // "AllowedInCar"
    sub_00073780((int)DAT_00441060, 4, 0, 0, 0x3c, 0, 0, 0, 0);   // "AllowedInBoat"
    sub_00073780((int)DAT_00441050, 4, 0, 0, 0x3d, 0, 0, 0, 0);   // "AllowedInRage"
    sub_00073780((int)DAT_0044103C, 4, 0, 0, 0x3e, 0, 0, 0, 0);   // "HasSecondaryFire"
    sub_00073780((int)DAT_00441028, 2, 0, 0, 0x40, 0, 0, 0, 0);   // "ProjectileDamage"
    sub_00073780((int)DAT_0044101C, 2, 0, 0, 0x44, 0, 0, 0, 0);   // "ClipSize"
    sub_00073780((int)DAT_0044100C, 2, 0, 0, 0x4c, 0, 0, 0, 0);   // "TracerFrequency"
    sub_00073780((int)DAT_00440FF8, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "BarrelCreepTimeUpMS"
    sub_00073780((int)DAT_00440FE0, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "BarrelCreepReturnSpeed"
    sub_00073780((int)DAT_00440FCC, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "BarrelCreepUpMin"
    sub_00073780((int)DAT_00440FB8, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "BarrelCreepUpMax"
    sub_00073780((int)DAT_00440FA4, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "BarrelCreepSideMin"
    sub_00073780((int)DAT_00440F90, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "BarrelCreepSideMax"
    sub_00073780((int)DAT_00440F7C, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "NPCMinWeaponRange"
    sub_00073780((int)DAT_00440F68, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "NPCMaxWeaponRange"
    sub_00073780((int)DAT_00440F4C, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "NPCMaxWeaponRangeInVehicle"
    sub_00073780((int)DAT_00440F38, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "NPCMinDesiredRange"
    sub_00073780((int)DAT_00440F24, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "NPCMaxDesiredRange"
    sub_00073780((int)DAT_00440F10, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "NPCAccuracyRangeMin"
    sub_00073780((int)DAT_00440EFC, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "NPCAccuracyRangeMax"
    sub_00073780((int)DAT_00440EEC, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "NPCSoundRadius"
    sub_00073780((int)DAT_00440ED8, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "AttachmentRadius"
    sub_00073780((int)DAT_00440EC4, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "BulletRandomness"
    sub_00073780((int)DAT_00440EB4, 4, 0, 0, 0xc1, 0, 0, 0, 0);   // "InfiniteAmmo"
    sub_00073780((int)DAT_00440EA8, 4, 0, 0, 0xc2, 0, 0, 0, 0);   // "Silenced"
    sub_00073780((int)DAT_00440E94, 0, 0, 0, 0xc0, 0, 0, 0, 0);   // "NPCPickupPriority"
    sub_00073780((int)DAT_00440E88, 2, 0, 0, 0x48, 0, 0, 0, 0);   // "BurstSize"
    sub_00073780((int)DAT_00440E70, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "WeaponRange_FullDamage"
    sub_00073780((int)DAT_00440E64, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "WeaponRange"
    sub_00073780((int)DAT_00440E58, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "inv_Type"
    sub_00073780((int)DAT_00440E48, 4, 0, 0, 0xc8, 0, 0, 0, 0);   // "inv_IsWeapon"
    sub_00073780((int)DAT_00440E34, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "AmmoType_Primary"
    sub_00073780((int)DAT_00440E20, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "AmmoType_Secondary"
    sub_00073780((int)DAT_00440E0C, 8, 0, 0, 0xd4, 0, 0, 0, 0);   // "WeaponPickupName"
    sub_00073780((int)DAT_00440E08, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "TBE"
    sub_00073780((int)DAT_00440E00, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "Price"
    sub_00073780((int)DAT_00440DF4, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "inv_weight"
    sub_00073780((int)DAT_00440DD8, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "ShotgunTrapezoid_WidthBase"
    sub_00073780((int)DAT_00440DBC, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "ShotgunTrapezoid_WidthTop"
    sub_00073780((int)DAT_00440DA4, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "ShotgunTrapezoid_Length"
    sub_00073780((int)DAT_00440D80, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "ShotgunTrapezoid_LengthFullDamage"
    sub_00073780((int)DAT_00440D70, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "ShotgunDamage"
    sub_00073780((int)DAT_00440D58, 8, 0, 0, 0xf8, 0, 0, 0, 0);   // "ProjectileTemplateName"
    sub_00073780((int)DAT_00440D38, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "SecondaryProjectileTemplateName"
    sub_00073780((int)DAT_00440D24, 2, 0, 0, 0x104, 0, 0, 0, 0);   // "AlternateClipSize"
    sub_00073780((int)DAT_00440D14, 0x13, 0, 0, 0x7c, 0, 0, 0, 0);   // "MeleePosition"
    sub_00073780((int)DAT_00440D08, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "MeleeRadius"
    sub_00073780((int)DAT_00440CFC, 2, 0, 0, 0x8c, 0, 0, 0, 0);   // "MeleeDamage"
}
