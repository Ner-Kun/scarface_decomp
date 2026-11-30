// verify: python portal/verify.py reports/to_submit/pc_006000B0.cpp --va 0x006000B0 --bin pc --match 'sub_006000B0'
// bin: pc
// va: 0x006000B0
// what: Registers 38 script fields (0x73780): spawnDistance, vehicleName, vehicleScriptClass, vehicleClass, vehicleTemplate, vehicleTeam, driverName, ... .
// how: twin
// unit: byte twin of xb 0x001E6B70 (xb_001E6B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DBF68[];
extern "C" char DAT_007DBF7C[];
extern "C" char DAT_007DBF8C[];
extern "C" char DAT_007DBF9C[];
extern "C" char DAT_007DBFB0[];
extern "C" char DAT_007DBFC4[];
extern "C" char DAT_007DBFD4[];
extern "C" char DAT_007DBFEC[];
extern "C" char DAT_007DBFFC[];
extern "C" char DAT_007DC010[];
extern "C" char DAT_007DC020[];
extern "C" char DAT_007DC030[];
extern "C" char DAT_007DC044[];
extern "C" char DAT_007DC058[];
extern "C" char DAT_007DC068[];
extern "C" char DAT_007DC080[];
extern "C" char DAT_007DC090[];
extern "C" char DAT_007DC0A4[];
extern "C" char DAT_007DC0B4[];
extern "C" char DAT_007DC0C4[];
extern "C" char DAT_007DC0D8[];
extern "C" char DAT_007DC0EC[];
extern "C" char DAT_007DC0FC[];
extern "C" char DAT_007DC114[];
extern "C" char DAT_007DC124[];
extern "C" char DAT_007DC134[];
extern "C" char DAT_007DC140[];
extern "C" char DAT_007DC14C[];
extern "C" char DAT_007DC15C[];
extern "C" char DAT_007DC16C[];
extern "C" char DAT_007DC178[];
extern "C" char DAT_007DC18C[];
extern "C" char DAT_007DC198[];
extern "C" char DAT_007DC1A4[];
extern "C" char DAT_007DC1B4[];
extern "C" char DAT_007DC1C4[];
extern "C" char DAT_007DC1D8[];
extern "C" char DAT_007DC1E4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006000B0()
{
    sub_00495A00((int)DAT_007DC1E4, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "spawnDistance"
    sub_00495A00((int)DAT_007DC1D8, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "vehicleName"
    sub_00495A00((int)DAT_007DC1C4, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "vehicleScriptClass"
    sub_00495A00((int)DAT_007DC1B4, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "vehicleClass"
    sub_00495A00((int)DAT_007DC1A4, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "vehicleTemplate"
    sub_00495A00((int)DAT_007DC198, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "vehicleTeam"
    sub_00495A00((int)DAT_007DC18C, 8, 0, 0, 0x134, 0, 0, 0, 0);   // "driverName"
    sub_00495A00((int)DAT_007DC178, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00495A00((int)DAT_007DC16C, 8, 0, 0, 0x13c, 0, 0, 0, 0);   // "driverClass"
    sub_00495A00((int)DAT_007DC15C, 8, 0, 0, 0x140, 0, 0, 0, 0);   // "driverTemplate"
    sub_00495A00((int)DAT_007DC14C, 8, 0, 0, 0x144, 0, 0, 0, 0);   // "driverWeapon"
    sub_00495A00((int)DAT_007DC140, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "driverTeam"
    sub_00495A00((int)DAT_007DC134, 0, 0, 0, 0x14c, 0, 0, 0, 0);   // "driverIdle"
    sub_00495A00((int)DAT_007DC124, 0, 0, 0, 0x14d, 0, 0, 0, 0);   // "driverCombat"
    sub_00495A00((int)DAT_007DC114, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "passenger1Name"
    sub_00495A00((int)DAT_007DC0FC, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "passenger1ScriptClass"
    sub_00495A00((int)DAT_007DC0EC, 8, 0, 0, 0x158, 0, 0, 0, 0);   // "passenger1Class"
    sub_00495A00((int)DAT_007DC0D8, 8, 0, 0, 0x15c, 0, 0, 0, 0);   // "passenger1Template"
    sub_00495A00((int)DAT_007DC0C4, 8, 0, 0, 0x160, 0, 0, 0, 0);   // "passenger1Weapon"
    sub_00495A00((int)DAT_007DC0B4, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "passenger1Team"
    sub_00495A00((int)DAT_007DC0A4, 0, 0, 0, 0x168, 0, 0, 0, 0);   // "passenger1Idle"
    sub_00495A00((int)DAT_007DC090, 0, 0, 0, 0x169, 0, 0, 0, 0);   // "passenger1Combat"
    sub_00495A00((int)DAT_007DC080, 8, 0, 0, 0x16c, 0, 0, 0, 0);   // "passenger2Name"
    sub_00495A00((int)DAT_007DC068, 8, 0, 0, 0x170, 0, 0, 0, 0);   // "passenger2ScriptClass"
    sub_00495A00((int)DAT_007DC058, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "passenger2Class"
    sub_00495A00((int)DAT_007DC044, 8, 0, 0, 0x178, 0, 0, 0, 0);   // "passenger2Template"
    sub_00495A00((int)DAT_007DC030, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "passenger2Weapon"
    sub_00495A00((int)DAT_007DC020, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "passenger2Team"
    sub_00495A00((int)DAT_007DC010, 0, 0, 0, 0x184, 0, 0, 0, 0);   // "passenger2Idle"
    sub_00495A00((int)DAT_007DBFFC, 0, 0, 0, 0x185, 0, 0, 0, 0);   // "passenger2Combat"
    sub_00495A00((int)DAT_007DBFEC, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "passenger3Name"
    sub_00495A00((int)DAT_007DBFD4, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "passenger3ScriptClass"
    sub_00495A00((int)DAT_007DBFC4, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "passenger3Class"
    sub_00495A00((int)DAT_007DBFB0, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "passenger3Template"
    sub_00495A00((int)DAT_007DBF9C, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "passenger3Weapon"
    sub_00495A00((int)DAT_007DBF8C, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "passenger3Team"
    sub_00495A00((int)DAT_007DBF7C, 0, 0, 0, 0x1a0, 0, 0, 0, 0);   // "passenger3Idle"
    sub_00495A00((int)DAT_007DBF68, 0, 0, 0, 0x1a1, 0, 0, 0, 0);   // "passenger3Combat"
}
