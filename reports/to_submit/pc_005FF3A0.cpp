// verify: python portal/verify.py reports/to_submit/pc_005FF3A0.cpp --va 0x005FF3A0 --bin pc --match 'sub_005FF3A0'
// bin: pc
// va: 0x005FF3A0
// what: Registers 83 script fields (0x73780): spawnPosition, spawnTemplate, characterTemplate, vehicleTemplate, spawnWeapon, timeOfDayMultiplier, ... .
// how: twin
// unit: byte twin of xb 0x001E5E60 (xb_001E5E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_005FAB70[];
extern "C" char sub_005FABD0[];
extern "C" char sub_005FB6A0[];
extern "C" char sub_005FB6C0[];
extern "C" char sub_005FB920[];
extern "C" char sub_005FB980[];
extern "C" char sub_005FB9A0[];
extern "C" char sub_005FB9C0[];
extern "C" char sub_005FC680[];
extern "C" char DAT_007DB784[];
extern "C" char DAT_007DB794[];
extern "C" char DAT_007DB7A0[];
extern "C" char DAT_007DB7AC[];
extern "C" char DAT_007DB7BC[];
extern "C" char DAT_007DB7D0[];
extern "C" char DAT_007DB7E0[];
extern "C" char DAT_007DB7F0[];
extern "C" char DAT_007DB7FC[];
extern "C" char DAT_007DB80C[];
extern "C" char DAT_007DB818[];
extern "C" char DAT_007DB824[];
extern "C" char DAT_007DB834[];
extern "C" char DAT_007DB848[];
extern "C" char DAT_007DB858[];
extern "C" char DAT_007DB868[];
extern "C" char DAT_007DB874[];
extern "C" char DAT_007DB888[];
extern "C" char DAT_007DB898[];
extern "C" char DAT_007DB8A8[];
extern "C" char DAT_007DB8B8[];
extern "C" char DAT_007DB8D0[];
extern "C" char DAT_007DB8E4[];
extern "C" char DAT_007DB8F8[];
extern "C" char DAT_007DB908[];
extern "C" char DAT_007DB91C[];
extern "C" char DAT_007DB92C[];
extern "C" char DAT_007DB93C[];
extern "C" char DAT_007DB94C[];
extern "C" char DAT_007DB964[];
extern "C" char DAT_007DB978[];
extern "C" char DAT_007DB98C[];
extern "C" char DAT_007DB99C[];
extern "C" char DAT_007DB9B0[];
extern "C" char DAT_007DB9C0[];
extern "C" char DAT_007DB9D0[];
extern "C" char DAT_007DB9E0[];
extern "C" char DAT_007DB9F8[];
extern "C" char DAT_007DBA0C[];
extern "C" char DAT_007DBA20[];
extern "C" char DAT_007DBA30[];
extern "C" char DAT_007DBA40[];
extern "C" char DAT_007DBA4C[];
extern "C" char DAT_007DBA58[];
extern "C" char DAT_007DBA64[];
extern "C" char DAT_007DBA78[];
extern "C" char DAT_007DBA88[];
extern "C" char DAT_007DBA98[];
extern "C" char DAT_007DBAA4[];
extern "C" char DAT_007DBAB4[];
extern "C" char DAT_007DBAC4[];
extern "C" char DAT_007DBAD4[];
extern "C" char DAT_007DBAE8[];
extern "C" char DAT_007DBB00[];
extern "C" char DAT_007DBB14[];
extern "C" char DAT_007DBB28[];
extern "C" char DAT_007DBB3C[];
extern "C" char DAT_007DBB4C[];
extern "C" char DAT_007DBB64[];
extern "C" char DAT_007DBB78[];
extern "C" char DAT_007DBB98[];
extern "C" char DAT_007DBBAC[];
extern "C" char DAT_007DBBC4[];
extern "C" char DAT_007DBBD4[];
extern "C" char DAT_007DBBE4[];
extern "C" char DAT_007DBBFC[];
extern "C" char DAT_007DBC0C[];
extern "C" char DAT_007DBC24[];
extern "C" char DAT_007DBC30[];
extern "C" char DAT_007DBC3C[];
extern "C" char DAT_007DBC48[];
extern "C" char DAT_007DBC54[];
extern "C" char DAT_007DBC68[];
extern "C" char DAT_007DBC74[];
extern "C" char DAT_007DBC90[];
extern "C" char DAT_007DBCAC[];
extern "C" char DAT_007DBCC0[];
extern "C" char DAT_007DBCD4[];
extern "C" char DAT_007DBCE8[];
extern "C" char DAT_007DBCF4[];
extern "C" char DAT_007DBD04[];
extern "C" char DAT_007DBD18[];
extern "C" char DAT_007DBD28[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005FF3A0()
{
    sub_00495A00((int)DAT_007DBD28, 8, 0, 0, 0, 0, 0, (int)sub_005FB920, 0);   // "spawnPosition"
    sub_00495A00((int)DAT_007DBD18, 8, 0, 0, 0, 0, 0, (int)sub_005FC680, 0);   // "spawnTemplate"
    sub_00495A00((int)DAT_007DBD04, 8, 0, 0, 0, 0, 0, (int)sub_005FB980, 0);   // "characterTemplate"
    sub_00495A00((int)DAT_007DBCF4, 8, 0, 0, 0, 0, 0, (int)sub_005FB9A0, 0);   // "vehicleTemplate"
    sub_00495A00((int)DAT_007DBCE8, 8, 0, 0, 0, 0, 0, (int)sub_005FB9C0, 0);   // "spawnWeapon"
    sub_00495A00((int)DAT_007DBCD4, 8, 0, 0, 0, 0, 0, (int)sub_005FABD0, 0);   // "timeOfDayMultiplier"
    sub_00495A00((int)DAT_007DBCC0, 8, 0, 0, 0, 0, 0, (int)sub_005FB6A0, 0);   // "spawnTemplateGroup"
    sub_00495A00((int)DAT_007DBCAC, 8, 0, 0, 0, 0, 0, (int)sub_005FB6C0, 0);   // "spawnTriggerObject"
    sub_00495A00((int)DAT_007DBC90, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "maxVehicleTemplatesLoaded"
    sub_00495A00((int)DAT_007DBC74, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "maxCharacterTemplatesLoaded"
    sub_00495A00((int)DAT_007DBC68, 8, 0, 0, 0x128, 0, 0, 0, 0);   // "spawnName"
    sub_00495A00((int)DAT_007DBC54, 8, 0, 0, 0x130, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00495A00((int)DAT_007DBC48, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "spawnClass"
    sub_00495A00((int)DAT_007DBC3C, 8, 0, 0, 0x134, 0, 0, 0, 0);   // "spawnTeam"
    sub_00495A00((int)DAT_007DBC30, 0, 0, 0, 0x138, 0, 0, 0, 0);   // "spawnIdle"
    sub_00495A00((int)DAT_007DBC24, 0, 0, 0, 0x139, 0, 0, 0, 0);   // "spawnCombat"
    sub_00495A00((int)DAT_007DBC0C, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "resourceLoadDistance"
    sub_00495A00((int)DAT_007DBBFC, 6, 0, 0, 0, 0, 0, (int)sub_005FAB70, 0);   // "spawnDistance"
    sub_00495A00((int)DAT_007DBBE4, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "minimumSpawnDistance"
    sub_00495A00((int)DAT_007DBBD4, 2, 0, 0, 0xec, 0, 0, 0, 0);   // "totalNumToSpawn"
    sub_00495A00((int)DAT_007DBBC4, 2, 0, 0, 0xf8, 0, 0, 0, 0);   // "coexistingCount"
    sub_00495A00((int)DAT_007DBBAC, 2, 0, 0, 0xfc, 0, 0, 0, 0);   // "spawnCountBeforeRespawn"
    sub_00495A00((int)DAT_007DBB98, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "timeBeforeRespawn"
    sub_00495A00((int)DAT_007DBB78, 2, 0, 0, 0xd4, 0, 0, 0, 0);   // "spawnTemplateGroupUsageCount"
    sub_00495A00((int)DAT_007DBB64, 2, 0, 0, 0x13c, 0, 0, 0, 0);   // "vehiclePaletteIndex"
    sub_00495A00((int)DAT_007DBB4C, 4, 0, 0, 0x13a, 0, 0, 0, 0);   // "allowOnCameraSpawning"
    sub_00495A00((int)DAT_007DBB3C, 4, 0, 0, 0x13b, 0, 0, 0, 0);   // "useUniqueSuffix"
    sub_00495A00((int)DAT_007DBB28, 4, 0, 0, 0x1ec, 0, 0, 0, 0);   // "deleteWhenFinished"
    sub_00495A00((int)DAT_007DBB14, 4, 0, 0, 0x1ed, 0, 0, 0, 0);   // "deleteWhenKilled"
    sub_00495A00((int)DAT_007DBB00, 4, 0, 0, 0x1ee, 0, 0, 0, 0);   // "deleteWhenCulled"
    sub_00495A00((int)DAT_007DBAE8, 4, 0, 0, 0x1ef, 0, 0, 0, 0);   // "allowSpawningOverWater"
    sub_00495A00((int)DAT_007DBAD4, 4, 0, 0, 0x1f0, 0, 0, 0, 0);   // "useAmbientPriority"
    sub_00495A00((int)DAT_007DBAC4, 4, 0, 0, 0x1f1, 0, 0, 0, 0);   // "useGangPriority"
    sub_00495A00((int)DAT_007DBAB4, 4, 0, 0, 0x1f2, 0, 0, 0, 0);   // "useCopPriority"
    sub_00495A00((int)DAT_007DBAA4, 4, 0, 0, 0x1f3, 0, 0, 0, 0);   // "spawnInPairs"
    sub_00495A00((int)DAT_007DBA98, 8, 0, 0, 0x144, 0, 0, 0, 0);   // "driverName"
    sub_00495A00((int)DAT_007DBA88, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "driverTemplate"
    sub_00495A00((int)DAT_007DBA78, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "driverWeapon"
    sub_00495A00((int)DAT_007DBA64, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00495A00((int)DAT_007DBA58, 8, 0, 0, 0x14c, 0, 0, 0, 0);   // "driverClass"
    sub_00495A00((int)DAT_007DBA4C, 8, 0, 0, 0x158, 0, 0, 0, 0);   // "driverTeam"
    sub_00495A00((int)DAT_007DBA40, 0, 0, 0, 0x15c, 0, 0, 0, 0);   // "driverIdle"
    sub_00495A00((int)DAT_007DBA30, 0, 0, 0, 0x15d, 0, 0, 0, 0);   // "driverCombat"
    sub_00495A00((int)DAT_007DBA20, 8, 0, 0, 0x160, 0, 0, 0, 0);   // "passenger1Name"
    sub_00495A00((int)DAT_007DBA0C, 8, 0, 0, 0x16c, 0, 0, 0, 0);   // "passenger1Template"
    sub_00495A00((int)DAT_007DB9F8, 8, 0, 0, 0x170, 0, 0, 0, 0);   // "passenger1Weapon"
    sub_00495A00((int)DAT_007DB9E0, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "passenger1ScriptClass"
    sub_00495A00((int)DAT_007DB9D0, 8, 0, 0, 0x168, 0, 0, 0, 0);   // "passenger1Class"
    sub_00495A00((int)DAT_007DB9C0, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "passenger1Team"
    sub_00495A00((int)DAT_007DB9B0, 0, 0, 0, 0x178, 0, 0, 0, 0);   // "passenger1Idle"
    sub_00495A00((int)DAT_007DB99C, 0, 0, 0, 0x179, 0, 0, 0, 0);   // "passenger1Combat"
    sub_00495A00((int)DAT_007DB98C, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "passenger2Name"
    sub_00495A00((int)DAT_007DB978, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "passenger2Template"
    sub_00495A00((int)DAT_007DB964, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "passenger2Weapon"
    sub_00495A00((int)DAT_007DB94C, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "passenger2ScriptClass"
    sub_00495A00((int)DAT_007DB93C, 8, 0, 0, 0x184, 0, 0, 0, 0);   // "passenger2Class"
    sub_00495A00((int)DAT_007DB92C, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "passenger2Team"
    sub_00495A00((int)DAT_007DB91C, 0, 0, 0, 0x194, 0, 0, 0, 0);   // "passenger2Idle"
    sub_00495A00((int)DAT_007DB908, 0, 0, 0, 0x195, 0, 0, 0, 0);   // "passenger2Combat"
    sub_00495A00((int)DAT_007DB8F8, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "passenger3Name"
    sub_00495A00((int)DAT_007DB8E4, 8, 0, 0, 0x1a4, 0, 0, 0, 0);   // "passenger3Template"
    sub_00495A00((int)DAT_007DB8D0, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "passenger3Weapon"
    sub_00495A00((int)DAT_007DB8B8, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "passenger3ScriptClass"
    sub_00495A00((int)DAT_007DB8A8, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "passenger3Class"
    sub_00495A00((int)DAT_007DB898, 8, 0, 0, 0x1ac, 0, 0, 0, 0);   // "passenger3Team"
    sub_00495A00((int)DAT_007DB888, 0, 0, 0, 0x1b0, 0, 0, 0, 0);   // "passenger3Idle"
    sub_00495A00((int)DAT_007DB874, 0, 0, 0, 0x1b1, 0, 0, 0, 0);   // "passenger3Combat"
    sub_00495A00((int)DAT_007DB868, 8, 0, 0, 0x1b4, 0, 0, 0, 0);   // "gunner1Name"
    sub_00495A00((int)DAT_007DB858, 8, 0, 0, 0x1c0, 0, 0, 0, 0);   // "gunner1Template"
    sub_00495A00((int)DAT_007DB848, 8, 0, 0, 0x1c4, 0, 0, 0, 0);   // "gunner1Weapon"
    sub_00495A00((int)DAT_007DB834, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "gunner1ScriptClass"
    sub_00495A00((int)DAT_007DB824, 8, 0, 0, 0x1bc, 0, 0, 0, 0);   // "gunner1Class"
    sub_00495A00((int)DAT_007DB818, 8, 0, 0, 0x1c8, 0, 0, 0, 0);   // "gunner1Team"
    sub_00495A00((int)DAT_007DB80C, 0, 0, 0, 0x1cc, 0, 0, 0, 0);   // "gunner1Idle"
    sub_00495A00((int)DAT_007DB7FC, 0, 0, 0, 0x1cd, 0, 0, 0, 0);   // "gunner1Combat"
    sub_00495A00((int)DAT_007DB7F0, 8, 0, 0, 0x1d0, 0, 0, 0, 0);   // "gunner2Name"
    sub_00495A00((int)DAT_007DB7E0, 8, 0, 0, 0x1dc, 0, 0, 0, 0);   // "gunner2Template"
    sub_00495A00((int)DAT_007DB7D0, 8, 0, 0, 0x1e0, 0, 0, 0, 0);   // "gunner2Weapon"
    sub_00495A00((int)DAT_007DB7BC, 8, 0, 0, 0x1d4, 0, 0, 0, 0);   // "gunner2ScriptClass"
    sub_00495A00((int)DAT_007DB7AC, 8, 0, 0, 0x1d8, 0, 0, 0, 0);   // "gunner2Class"
    sub_00495A00((int)DAT_007DB7A0, 8, 0, 0, 0x1e4, 0, 0, 0, 0);   // "gunner2Team"
    sub_00495A00((int)DAT_007DB794, 0, 0, 0, 0x1e8, 0, 0, 0, 0);   // "gunner2Idle"
    sub_00495A00((int)DAT_007DB784, 0, 0, 0, 0x1e9, 0, 0, 0, 0);   // "gunner2Combat"
}
