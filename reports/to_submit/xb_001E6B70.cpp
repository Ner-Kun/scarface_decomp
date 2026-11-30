// verify: python portal/verify.py reports/to_submit/xb_001E6B70.cpp --va 0x001E6B70 --bin xb --match 'sub_001E6B70'
// bin: xb
// va: 0x001E6B70
// what: Registers 38 script fields (0x73780): spawnDistance, vehicleName, vehicleScriptClass, vehicleClass, vehicleTemplate, vehicleTeam, driverName, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043CB08[];
extern "C" char DAT_0043CB1C[];
extern "C" char DAT_0043CB2C[];
extern "C" char DAT_0043CB3C[];
extern "C" char DAT_0043CB50[];
extern "C" char DAT_0043CB64[];
extern "C" char DAT_0043CB74[];
extern "C" char DAT_0043CB8C[];
extern "C" char DAT_0043CB9C[];
extern "C" char DAT_0043CBB0[];
extern "C" char DAT_0043CBC0[];
extern "C" char DAT_0043CBD0[];
extern "C" char DAT_0043CBE4[];
extern "C" char DAT_0043CBF8[];
extern "C" char DAT_0043CC08[];
extern "C" char DAT_0043CC20[];
extern "C" char DAT_0043CC30[];
extern "C" char DAT_0043CC44[];
extern "C" char DAT_0043CC54[];
extern "C" char DAT_0043CC64[];
extern "C" char DAT_0043CC78[];
extern "C" char DAT_0043CC8C[];
extern "C" char DAT_0043CC9C[];
extern "C" char DAT_0043CCB4[];
extern "C" char DAT_0043CCC4[];
extern "C" char DAT_0043CCD4[];
extern "C" char DAT_0043CCE0[];
extern "C" char DAT_0043CCEC[];
extern "C" char DAT_0043CCFC[];
extern "C" char DAT_0043CD0C[];
extern "C" char DAT_0043CD18[];
extern "C" char DAT_0043CD2C[];
extern "C" char DAT_0043CD38[];
extern "C" char DAT_0043CD44[];
extern "C" char DAT_0043CD54[];
extern "C" char DAT_0043CD64[];
extern "C" char DAT_0043CD78[];
extern "C" char DAT_0043CD84[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E6B70()
{
    sub_00073780((int)DAT_0043CD84, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "spawnDistance"
    sub_00073780((int)DAT_0043CD78, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "vehicleName"
    sub_00073780((int)DAT_0043CD64, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "vehicleScriptClass"
    sub_00073780((int)DAT_0043CD54, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "vehicleClass"
    sub_00073780((int)DAT_0043CD44, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "vehicleTemplate"
    sub_00073780((int)DAT_0043CD38, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "vehicleTeam"
    sub_00073780((int)DAT_0043CD2C, 8, 0, 0, 0x134, 0, 0, 0, 0);   // "driverName"
    sub_00073780((int)DAT_0043CD18, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00073780((int)DAT_0043CD0C, 8, 0, 0, 0x13c, 0, 0, 0, 0);   // "driverClass"
    sub_00073780((int)DAT_0043CCFC, 8, 0, 0, 0x140, 0, 0, 0, 0);   // "driverTemplate"
    sub_00073780((int)DAT_0043CCEC, 8, 0, 0, 0x144, 0, 0, 0, 0);   // "driverWeapon"
    sub_00073780((int)DAT_0043CCE0, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "driverTeam"
    sub_00073780((int)DAT_0043CCD4, 0, 0, 0, 0x14c, 0, 0, 0, 0);   // "driverIdle"
    sub_00073780((int)DAT_0043CCC4, 0, 0, 0, 0x14d, 0, 0, 0, 0);   // "driverCombat"
    sub_00073780((int)DAT_0043CCB4, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "passenger1Name"
    sub_00073780((int)DAT_0043CC9C, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "passenger1ScriptClass"
    sub_00073780((int)DAT_0043CC8C, 8, 0, 0, 0x158, 0, 0, 0, 0);   // "passenger1Class"
    sub_00073780((int)DAT_0043CC78, 8, 0, 0, 0x15c, 0, 0, 0, 0);   // "passenger1Template"
    sub_00073780((int)DAT_0043CC64, 8, 0, 0, 0x160, 0, 0, 0, 0);   // "passenger1Weapon"
    sub_00073780((int)DAT_0043CC54, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "passenger1Team"
    sub_00073780((int)DAT_0043CC44, 0, 0, 0, 0x168, 0, 0, 0, 0);   // "passenger1Idle"
    sub_00073780((int)DAT_0043CC30, 0, 0, 0, 0x169, 0, 0, 0, 0);   // "passenger1Combat"
    sub_00073780((int)DAT_0043CC20, 8, 0, 0, 0x16c, 0, 0, 0, 0);   // "passenger2Name"
    sub_00073780((int)DAT_0043CC08, 8, 0, 0, 0x170, 0, 0, 0, 0);   // "passenger2ScriptClass"
    sub_00073780((int)DAT_0043CBF8, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "passenger2Class"
    sub_00073780((int)DAT_0043CBE4, 8, 0, 0, 0x178, 0, 0, 0, 0);   // "passenger2Template"
    sub_00073780((int)DAT_0043CBD0, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "passenger2Weapon"
    sub_00073780((int)DAT_0043CBC0, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "passenger2Team"
    sub_00073780((int)DAT_0043CBB0, 0, 0, 0, 0x184, 0, 0, 0, 0);   // "passenger2Idle"
    sub_00073780((int)DAT_0043CB9C, 0, 0, 0, 0x185, 0, 0, 0, 0);   // "passenger2Combat"
    sub_00073780((int)DAT_0043CB8C, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "passenger3Name"
    sub_00073780((int)DAT_0043CB74, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "passenger3ScriptClass"
    sub_00073780((int)DAT_0043CB64, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "passenger3Class"
    sub_00073780((int)DAT_0043CB50, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "passenger3Template"
    sub_00073780((int)DAT_0043CB3C, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "passenger3Weapon"
    sub_00073780((int)DAT_0043CB2C, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "passenger3Team"
    sub_00073780((int)DAT_0043CB1C, 0, 0, 0, 0x1a0, 0, 0, 0, 0);   // "passenger3Idle"
    sub_00073780((int)DAT_0043CB08, 0, 0, 0, 0x1a1, 0, 0, 0, 0);   // "passenger3Combat"
}
