// verify: python portal/verify.py reports/to_submit/xb_001E5E60.cpp --va 0x001E5E60 --bin xb --match 'sub_001E5E60'
// bin: xb
// va: 0x001E5E60
// what: Registers 83 script fields (0x73780): spawnPosition, spawnTemplate, characterTemplate, vehicleTemplate, spawnWeapon, timeOfDayMultiplier, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001E1510[];
extern "C" char sub_001E23F0[];
extern "C" char sub_001E2420[];
extern "C" char sub_001E2440[];
extern "C" char sub_001E26B0[];
extern "C" char sub_001E2710[];
extern "C" char sub_001E2730[];
extern "C" char sub_001E2750[];
extern "C" char sub_001E3380[];
extern "C" char DAT_0043C324[];
extern "C" char DAT_0043C334[];
extern "C" char DAT_0043C340[];
extern "C" char DAT_0043C34C[];
extern "C" char DAT_0043C35C[];
extern "C" char DAT_0043C370[];
extern "C" char DAT_0043C380[];
extern "C" char DAT_0043C390[];
extern "C" char DAT_0043C39C[];
extern "C" char DAT_0043C3AC[];
extern "C" char DAT_0043C3B8[];
extern "C" char DAT_0043C3C4[];
extern "C" char DAT_0043C3D4[];
extern "C" char DAT_0043C3E8[];
extern "C" char DAT_0043C3F8[];
extern "C" char DAT_0043C408[];
extern "C" char DAT_0043C414[];
extern "C" char DAT_0043C428[];
extern "C" char DAT_0043C438[];
extern "C" char DAT_0043C448[];
extern "C" char DAT_0043C458[];
extern "C" char DAT_0043C470[];
extern "C" char DAT_0043C484[];
extern "C" char DAT_0043C498[];
extern "C" char DAT_0043C4A8[];
extern "C" char DAT_0043C4BC[];
extern "C" char DAT_0043C4CC[];
extern "C" char DAT_0043C4DC[];
extern "C" char DAT_0043C4EC[];
extern "C" char DAT_0043C504[];
extern "C" char DAT_0043C518[];
extern "C" char DAT_0043C52C[];
extern "C" char DAT_0043C53C[];
extern "C" char DAT_0043C550[];
extern "C" char DAT_0043C560[];
extern "C" char DAT_0043C570[];
extern "C" char DAT_0043C580[];
extern "C" char DAT_0043C598[];
extern "C" char DAT_0043C5AC[];
extern "C" char DAT_0043C5C0[];
extern "C" char DAT_0043C5D0[];
extern "C" char DAT_0043C5E0[];
extern "C" char DAT_0043C5EC[];
extern "C" char DAT_0043C5F8[];
extern "C" char DAT_0043C604[];
extern "C" char DAT_0043C618[];
extern "C" char DAT_0043C628[];
extern "C" char DAT_0043C638[];
extern "C" char DAT_0043C644[];
extern "C" char DAT_0043C654[];
extern "C" char DAT_0043C664[];
extern "C" char DAT_0043C674[];
extern "C" char DAT_0043C688[];
extern "C" char DAT_0043C6A0[];
extern "C" char DAT_0043C6B4[];
extern "C" char DAT_0043C6C8[];
extern "C" char DAT_0043C6DC[];
extern "C" char DAT_0043C6EC[];
extern "C" char DAT_0043C704[];
extern "C" char DAT_0043C718[];
extern "C" char DAT_0043C738[];
extern "C" char DAT_0043C74C[];
extern "C" char DAT_0043C764[];
extern "C" char DAT_0043C774[];
extern "C" char DAT_0043C784[];
extern "C" char DAT_0043C79C[];
extern "C" char DAT_0043C7AC[];
extern "C" char DAT_0043C7C4[];
extern "C" char DAT_0043C7D0[];
extern "C" char DAT_0043C7DC[];
extern "C" char DAT_0043C7E8[];
extern "C" char DAT_0043C7F4[];
extern "C" char DAT_0043C808[];
extern "C" char DAT_0043C814[];
extern "C" char DAT_0043C830[];
extern "C" char DAT_0043C84C[];
extern "C" char DAT_0043C860[];
extern "C" char DAT_0043C874[];
extern "C" char DAT_0043C888[];
extern "C" char DAT_0043C894[];
extern "C" char DAT_0043C8A4[];
extern "C" char DAT_0043C8B8[];
extern "C" char DAT_0043C8C8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E5E60()
{
    sub_00073780((int)DAT_0043C8C8, 8, 0, 0, 0, 0, 0, (int)sub_001E26B0, 0);   // "spawnPosition"
    sub_00073780((int)DAT_0043C8B8, 8, 0, 0, 0, 0, 0, (int)sub_001E3380, 0);   // "spawnTemplate"
    sub_00073780((int)DAT_0043C8A4, 8, 0, 0, 0, 0, 0, (int)sub_001E2710, 0);   // "characterTemplate"
    sub_00073780((int)DAT_0043C894, 8, 0, 0, 0, 0, 0, (int)sub_001E2730, 0);   // "vehicleTemplate"
    sub_00073780((int)DAT_0043C888, 8, 0, 0, 0, 0, 0, (int)sub_001E2750, 0);   // "spawnWeapon"
    sub_00073780((int)DAT_0043C874, 8, 0, 0, 0, 0, 0, (int)sub_001E23F0, 0);   // "timeOfDayMultiplier"
    sub_00073780((int)DAT_0043C860, 8, 0, 0, 0, 0, 0, (int)sub_001E2420, 0);   // "spawnTemplateGroup"
    sub_00073780((int)DAT_0043C84C, 8, 0, 0, 0, 0, 0, (int)sub_001E2440, 0);   // "spawnTriggerObject"
    sub_00073780((int)DAT_0043C830, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "maxVehicleTemplatesLoaded"
    sub_00073780((int)DAT_0043C814, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "maxCharacterTemplatesLoaded"
    sub_00073780((int)DAT_0043C808, 8, 0, 0, 0x128, 0, 0, 0, 0);   // "spawnName"
    sub_00073780((int)DAT_0043C7F4, 8, 0, 0, 0x130, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00073780((int)DAT_0043C7E8, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "spawnClass"
    sub_00073780((int)DAT_0043C7DC, 8, 0, 0, 0x134, 0, 0, 0, 0);   // "spawnTeam"
    sub_00073780((int)DAT_0043C7D0, 0, 0, 0, 0x138, 0, 0, 0, 0);   // "spawnIdle"
    sub_00073780((int)DAT_0043C7C4, 0, 0, 0, 0x139, 0, 0, 0, 0);   // "spawnCombat"
    sub_00073780((int)DAT_0043C7AC, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "resourceLoadDistance"
    sub_00073780((int)DAT_0043C79C, 6, 0, 0, 0, 0, 0, (int)sub_001E1510, 0);   // "spawnDistance"
    sub_00073780((int)DAT_0043C784, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "minimumSpawnDistance"
    sub_00073780((int)DAT_0043C774, 2, 0, 0, 0xec, 0, 0, 0, 0);   // "totalNumToSpawn"
    sub_00073780((int)DAT_0043C764, 2, 0, 0, 0xf8, 0, 0, 0, 0);   // "coexistingCount"
    sub_00073780((int)DAT_0043C74C, 2, 0, 0, 0xfc, 0, 0, 0, 0);   // "spawnCountBeforeRespawn"
    sub_00073780((int)DAT_0043C738, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "timeBeforeRespawn"
    sub_00073780((int)DAT_0043C718, 2, 0, 0, 0xd4, 0, 0, 0, 0);   // "spawnTemplateGroupUsageCount"
    sub_00073780((int)DAT_0043C704, 2, 0, 0, 0x13c, 0, 0, 0, 0);   // "vehiclePaletteIndex"
    sub_00073780((int)DAT_0043C6EC, 4, 0, 0, 0x13a, 0, 0, 0, 0);   // "allowOnCameraSpawning"
    sub_00073780((int)DAT_0043C6DC, 4, 0, 0, 0x13b, 0, 0, 0, 0);   // "useUniqueSuffix"
    sub_00073780((int)DAT_0043C6C8, 4, 0, 0, 0x1ec, 0, 0, 0, 0);   // "deleteWhenFinished"
    sub_00073780((int)DAT_0043C6B4, 4, 0, 0, 0x1ed, 0, 0, 0, 0);   // "deleteWhenKilled"
    sub_00073780((int)DAT_0043C6A0, 4, 0, 0, 0x1ee, 0, 0, 0, 0);   // "deleteWhenCulled"
    sub_00073780((int)DAT_0043C688, 4, 0, 0, 0x1ef, 0, 0, 0, 0);   // "allowSpawningOverWater"
    sub_00073780((int)DAT_0043C674, 4, 0, 0, 0x1f0, 0, 0, 0, 0);   // "useAmbientPriority"
    sub_00073780((int)DAT_0043C664, 4, 0, 0, 0x1f1, 0, 0, 0, 0);   // "useGangPriority"
    sub_00073780((int)DAT_0043C654, 4, 0, 0, 0x1f2, 0, 0, 0, 0);   // "useCopPriority"
    sub_00073780((int)DAT_0043C644, 4, 0, 0, 0x1f3, 0, 0, 0, 0);   // "spawnInPairs"
    sub_00073780((int)DAT_0043C638, 8, 0, 0, 0x144, 0, 0, 0, 0);   // "driverName"
    sub_00073780((int)DAT_0043C628, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "driverTemplate"
    sub_00073780((int)DAT_0043C618, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "driverWeapon"
    sub_00073780((int)DAT_0043C604, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00073780((int)DAT_0043C5F8, 8, 0, 0, 0x14c, 0, 0, 0, 0);   // "driverClass"
    sub_00073780((int)DAT_0043C5EC, 8, 0, 0, 0x158, 0, 0, 0, 0);   // "driverTeam"
    sub_00073780((int)DAT_0043C5E0, 0, 0, 0, 0x15c, 0, 0, 0, 0);   // "driverIdle"
    sub_00073780((int)DAT_0043C5D0, 0, 0, 0, 0x15d, 0, 0, 0, 0);   // "driverCombat"
    sub_00073780((int)DAT_0043C5C0, 8, 0, 0, 0x160, 0, 0, 0, 0);   // "passenger1Name"
    sub_00073780((int)DAT_0043C5AC, 8, 0, 0, 0x16c, 0, 0, 0, 0);   // "passenger1Template"
    sub_00073780((int)DAT_0043C598, 8, 0, 0, 0x170, 0, 0, 0, 0);   // "passenger1Weapon"
    sub_00073780((int)DAT_0043C580, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "passenger1ScriptClass"
    sub_00073780((int)DAT_0043C570, 8, 0, 0, 0x168, 0, 0, 0, 0);   // "passenger1Class"
    sub_00073780((int)DAT_0043C560, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "passenger1Team"
    sub_00073780((int)DAT_0043C550, 0, 0, 0, 0x178, 0, 0, 0, 0);   // "passenger1Idle"
    sub_00073780((int)DAT_0043C53C, 0, 0, 0, 0x179, 0, 0, 0, 0);   // "passenger1Combat"
    sub_00073780((int)DAT_0043C52C, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "passenger2Name"
    sub_00073780((int)DAT_0043C518, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "passenger2Template"
    sub_00073780((int)DAT_0043C504, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "passenger2Weapon"
    sub_00073780((int)DAT_0043C4EC, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "passenger2ScriptClass"
    sub_00073780((int)DAT_0043C4DC, 8, 0, 0, 0x184, 0, 0, 0, 0);   // "passenger2Class"
    sub_00073780((int)DAT_0043C4CC, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "passenger2Team"
    sub_00073780((int)DAT_0043C4BC, 0, 0, 0, 0x194, 0, 0, 0, 0);   // "passenger2Idle"
    sub_00073780((int)DAT_0043C4A8, 0, 0, 0, 0x195, 0, 0, 0, 0);   // "passenger2Combat"
    sub_00073780((int)DAT_0043C498, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "passenger3Name"
    sub_00073780((int)DAT_0043C484, 8, 0, 0, 0x1a4, 0, 0, 0, 0);   // "passenger3Template"
    sub_00073780((int)DAT_0043C470, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "passenger3Weapon"
    sub_00073780((int)DAT_0043C458, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "passenger3ScriptClass"
    sub_00073780((int)DAT_0043C448, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "passenger3Class"
    sub_00073780((int)DAT_0043C438, 8, 0, 0, 0x1ac, 0, 0, 0, 0);   // "passenger3Team"
    sub_00073780((int)DAT_0043C428, 0, 0, 0, 0x1b0, 0, 0, 0, 0);   // "passenger3Idle"
    sub_00073780((int)DAT_0043C414, 0, 0, 0, 0x1b1, 0, 0, 0, 0);   // "passenger3Combat"
    sub_00073780((int)DAT_0043C408, 8, 0, 0, 0x1b4, 0, 0, 0, 0);   // "gunner1Name"
    sub_00073780((int)DAT_0043C3F8, 8, 0, 0, 0x1c0, 0, 0, 0, 0);   // "gunner1Template"
    sub_00073780((int)DAT_0043C3E8, 8, 0, 0, 0x1c4, 0, 0, 0, 0);   // "gunner1Weapon"
    sub_00073780((int)DAT_0043C3D4, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "gunner1ScriptClass"
    sub_00073780((int)DAT_0043C3C4, 8, 0, 0, 0x1bc, 0, 0, 0, 0);   // "gunner1Class"
    sub_00073780((int)DAT_0043C3B8, 8, 0, 0, 0x1c8, 0, 0, 0, 0);   // "gunner1Team"
    sub_00073780((int)DAT_0043C3AC, 0, 0, 0, 0x1cc, 0, 0, 0, 0);   // "gunner1Idle"
    sub_00073780((int)DAT_0043C39C, 0, 0, 0, 0x1cd, 0, 0, 0, 0);   // "gunner1Combat"
    sub_00073780((int)DAT_0043C390, 8, 0, 0, 0x1d0, 0, 0, 0, 0);   // "gunner2Name"
    sub_00073780((int)DAT_0043C380, 8, 0, 0, 0x1dc, 0, 0, 0, 0);   // "gunner2Template"
    sub_00073780((int)DAT_0043C370, 8, 0, 0, 0x1e0, 0, 0, 0, 0);   // "gunner2Weapon"
    sub_00073780((int)DAT_0043C35C, 8, 0, 0, 0x1d4, 0, 0, 0, 0);   // "gunner2ScriptClass"
    sub_00073780((int)DAT_0043C34C, 8, 0, 0, 0x1d8, 0, 0, 0, 0);   // "gunner2Class"
    sub_00073780((int)DAT_0043C340, 8, 0, 0, 0x1e4, 0, 0, 0, 0);   // "gunner2Team"
    sub_00073780((int)DAT_0043C334, 0, 0, 0, 0x1e8, 0, 0, 0, 0);   // "gunner2Idle"
    sub_00073780((int)DAT_0043C324, 0, 0, 0, 0x1e9, 0, 0, 0, 0);   // "gunner2Combat"
}
