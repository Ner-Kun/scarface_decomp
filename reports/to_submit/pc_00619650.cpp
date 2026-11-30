// verify: python portal/verify.py reports/to_submit/pc_00619650.cpp --va 0x00619650 --bin pc --match 'sub_00619650'
// bin: pc
// va: 0x00619650
// what: Registers 61 script fields (0x73780): weaponType, WeaponSoundName, VibeName, TrapezoidName_LockedTarget, TrapezoidName_LockedVehicleTarget, ... .
// how: twin
// unit: byte twin of xb 0x001FE540 (xb_001FE540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DF750[];
extern "C" char DAT_007DF758[];
extern "C" char DAT_007DF764[];
extern "C" char DAT_007DF770[];
extern "C" char DAT_007DF780[];
extern "C" char DAT_007DF794[];
extern "C" char DAT_007DF7B4[];
extern "C" char DAT_007DF7CC[];
extern "C" char DAT_007DF7DC[];
extern "C" char DAT_007DF800[];
extern "C" char DAT_007DF818[];
extern "C" char DAT_007DF834[];
extern "C" char DAT_007DF850[];
extern "C" char DAT_007DF85C[];
extern "C" char DAT_007DF864[];
extern "C" char DAT_007DF868[];
extern "C" char DAT_007DF87C[];
extern "C" char DAT_007DF890[];
extern "C" char DAT_007DF8A4[];
extern "C" char DAT_007DF8B4[];
extern "C" char DAT_007DF8C0[];
extern "C" char DAT_007DF8CC[];
extern "C" char DAT_007DF8E4[];
extern "C" char DAT_007DF8F0[];
extern "C" char DAT_007DF904[];
extern "C" char DAT_007DF910[];
extern "C" char DAT_007DF920[];
extern "C" char DAT_007DF934[];
extern "C" char DAT_007DF948[];
extern "C" char DAT_007DF958[];
extern "C" char DAT_007DF96C[];
extern "C" char DAT_007DF980[];
extern "C" char DAT_007DF994[];
extern "C" char DAT_007DF9A8[];
extern "C" char DAT_007DF9C4[];
extern "C" char DAT_007DF9D8[];
extern "C" char DAT_007DF9EC[];
extern "C" char DAT_007DFA00[];
extern "C" char DAT_007DFA14[];
extern "C" char DAT_007DFA28[];
extern "C" char DAT_007DFA3C[];
extern "C" char DAT_007DFA54[];
extern "C" char DAT_007DFA68[];
extern "C" char DAT_007DFA78[];
extern "C" char DAT_007DFA84[];
extern "C" char DAT_007DFA98[];
extern "C" char DAT_007DFAAC[];
extern "C" char DAT_007DFABC[];
extern "C" char DAT_007DFACC[];
extern "C" char DAT_007DFADC[];
extern "C" char DAT_007DFAE8[];
extern "C" char DAT_007DFB00[];
extern "C" char DAT_007DFB10[];
extern "C" char DAT_007DFB28[];
extern "C" char DAT_007DFB38[];
extern "C" char DAT_007DFB4C[];
extern "C" char DAT_007DFB58[];
extern "C" char DAT_007DFB74[];
extern "C" char DAT_007DFB98[];
extern "C" char DAT_007DFBB4[];
extern "C" char DAT_007DFBC0[];
extern "C" char DAT_007DFBD0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00619650()
{
    sub_00495A00((int)DAT_007DFBD0, 9, 0, 0, 0x24, (int)DAT_007DF750, 0, 0, 0);   // "weaponType"
    sub_00495A00((int)DAT_007DFBC0, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "WeaponSoundName"
    sub_00495A00((int)DAT_007DFBB4, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "VibeName"
    sub_00495A00((int)DAT_007DFB98, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "TrapezoidName_LockedTarget"
    sub_00495A00((int)DAT_007DFB74, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "TrapezoidName_LockedVehicleTarget"
    sub_00495A00((int)DAT_007DFB58, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "TrapezoidName_ManualTarget"
    sub_00495A00((int)DAT_007DFB4C, 2, 0, 0, 0x28, 0, 0, 0, 0);   // "FiringRate"
    sub_00495A00((int)DAT_007DFB38, 2, 0, 0, 0x30, 0, 0, 0, 0);   // "AlternateFiringRate"
    sub_00495A00((int)DAT_007DFB28, 2, 0, 0, 0x2c, 0, 0, 0, 0);   // "FiringCadence"
    sub_00495A00((int)DAT_007DFB10, 2, 0, 0, 0x34, 0, 0, 0, 0);   // "AlternateFiringCadence"
    sub_00495A00((int)DAT_007DFB00, 4, 0, 0, 0x38, 0, 0, 0, 0);   // "AutomaticFire"
    sub_00495A00((int)DAT_007DFAE8, 4, 0, 0, 0x39, 0, 0, 0, 0);   // "AutomaticAlternateFire"
    sub_00495A00((int)DAT_007DFADC, 4, 0, 0, 0x3a, 0, 0, 0, 0);   // "RapidFire"
    sub_00495A00((int)DAT_007DFACC, 4, 0, 0, 0x3b, 0, 0, 0, 0);   // "AllowedInCar"
    sub_00495A00((int)DAT_007DFABC, 4, 0, 0, 0x3c, 0, 0, 0, 0);   // "AllowedInBoat"
    sub_00495A00((int)DAT_007DFAAC, 4, 0, 0, 0x3d, 0, 0, 0, 0);   // "AllowedInRage"
    sub_00495A00((int)DAT_007DFA98, 4, 0, 0, 0x3e, 0, 0, 0, 0);   // "HasSecondaryFire"
    sub_00495A00((int)DAT_007DFA84, 2, 0, 0, 0x40, 0, 0, 0, 0);   // "ProjectileDamage"
    sub_00495A00((int)DAT_007DFA78, 2, 0, 0, 0x44, 0, 0, 0, 0);   // "ClipSize"
    sub_00495A00((int)DAT_007DFA68, 2, 0, 0, 0x4c, 0, 0, 0, 0);   // "TracerFrequency"
    sub_00495A00((int)DAT_007DFA54, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "BarrelCreepTimeUpMS"
    sub_00495A00((int)DAT_007DFA3C, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "BarrelCreepReturnSpeed"
    sub_00495A00((int)DAT_007DFA28, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "BarrelCreepUpMin"
    sub_00495A00((int)DAT_007DFA14, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "BarrelCreepUpMax"
    sub_00495A00((int)DAT_007DFA00, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "BarrelCreepSideMin"
    sub_00495A00((int)DAT_007DF9EC, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "BarrelCreepSideMax"
    sub_00495A00((int)DAT_007DF9D8, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "NPCMinWeaponRange"
    sub_00495A00((int)DAT_007DF9C4, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "NPCMaxWeaponRange"
    sub_00495A00((int)DAT_007DF9A8, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "NPCMaxWeaponRangeInVehicle"
    sub_00495A00((int)DAT_007DF994, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "NPCMinDesiredRange"
    sub_00495A00((int)DAT_007DF980, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "NPCMaxDesiredRange"
    sub_00495A00((int)DAT_007DF96C, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "NPCAccuracyRangeMin"
    sub_00495A00((int)DAT_007DF958, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "NPCAccuracyRangeMax"
    sub_00495A00((int)DAT_007DF948, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "NPCSoundRadius"
    sub_00495A00((int)DAT_007DF934, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "AttachmentRadius"
    sub_00495A00((int)DAT_007DF920, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "BulletRandomness"
    sub_00495A00((int)DAT_007DF910, 4, 0, 0, 0xc1, 0, 0, 0, 0);   // "InfiniteAmmo"
    sub_00495A00((int)DAT_007DF904, 4, 0, 0, 0xc2, 0, 0, 0, 0);   // "Silenced"
    sub_00495A00((int)DAT_007DF8F0, 0, 0, 0, 0xc0, 0, 0, 0, 0);   // "NPCPickupPriority"
    sub_00495A00((int)DAT_007DF8E4, 2, 0, 0, 0x48, 0, 0, 0, 0);   // "BurstSize"
    sub_00495A00((int)DAT_007DF8CC, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "WeaponRange_FullDamage"
    sub_00495A00((int)DAT_007DF8C0, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "WeaponRange"
    sub_00495A00((int)DAT_007DF8B4, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "inv_Type"
    sub_00495A00((int)DAT_007DF8A4, 4, 0, 0, 0xc8, 0, 0, 0, 0);   // "inv_IsWeapon"
    sub_00495A00((int)DAT_007DF890, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "AmmoType_Primary"
    sub_00495A00((int)DAT_007DF87C, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "AmmoType_Secondary"
    sub_00495A00((int)DAT_007DF868, 8, 0, 0, 0xd4, 0, 0, 0, 0);   // "WeaponPickupName"
    sub_00495A00((int)DAT_007DF864, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "TBE"
    sub_00495A00((int)DAT_007DF85C, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "Price"
    sub_00495A00((int)DAT_007DF850, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "inv_weight"
    sub_00495A00((int)DAT_007DF834, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "ShotgunTrapezoid_WidthBase"
    sub_00495A00((int)DAT_007DF818, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "ShotgunTrapezoid_WidthTop"
    sub_00495A00((int)DAT_007DF800, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "ShotgunTrapezoid_Length"
    sub_00495A00((int)DAT_007DF7DC, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "ShotgunTrapezoid_LengthFullDamage"
    sub_00495A00((int)DAT_007DF7CC, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "ShotgunDamage"
    sub_00495A00((int)DAT_007DF7B4, 8, 0, 0, 0xf8, 0, 0, 0, 0);   // "ProjectileTemplateName"
    sub_00495A00((int)DAT_007DF794, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "SecondaryProjectileTemplateName"
    sub_00495A00((int)DAT_007DF780, 2, 0, 0, 0x104, 0, 0, 0, 0);   // "AlternateClipSize"
    sub_00495A00((int)DAT_007DF770, 0x13, 0, 0, 0x7c, 0, 0, 0, 0);   // "MeleePosition"
    sub_00495A00((int)DAT_007DF764, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "MeleeRadius"
    sub_00495A00((int)DAT_007DF758, 2, 0, 0, 0x8c, 0, 0, 0, 0);   // "MeleeDamage"
}
