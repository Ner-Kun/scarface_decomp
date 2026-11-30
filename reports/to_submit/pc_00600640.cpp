// verify: python portal/verify.py reports/to_submit/pc_00600640.cpp --va 0x00600640 --bin pc --match 'sub_00600640'
// bin: pc
// va: 0x00600640
// what: Registers 12 script fields (0x73780): vehicleName, vehicleScriptClass, vehicleClass, vehicleTemplate, driverName, driverScriptClass, driverClass, ... .
// how: twin
// unit: byte twin of xb 0x001E7100 (xb_001E7100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DC2AC[];
extern "C" char DAT_007DC2BC[];
extern "C" char DAT_007DC2C8[];
extern "C" char DAT_007DC2D4[];
extern "C" char DAT_007DC2E4[];
extern "C" char DAT_007DC2F4[];
extern "C" char DAT_007DC300[];
extern "C" char DAT_007DC314[];
extern "C" char DAT_007DC320[];
extern "C" char DAT_007DC330[];
extern "C" char DAT_007DC340[];
extern "C" char DAT_007DC354[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00600640()
{
    sub_00495A00((int)DAT_007DC354, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "vehicleName"
    sub_00495A00((int)DAT_007DC340, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "vehicleScriptClass"
    sub_00495A00((int)DAT_007DC330, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "vehicleClass"
    sub_00495A00((int)DAT_007DC320, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "vehicleTemplate"
    sub_00495A00((int)DAT_007DC314, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "driverName"
    sub_00495A00((int)DAT_007DC300, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00495A00((int)DAT_007DC2F4, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "driverClass"
    sub_00495A00((int)DAT_007DC2E4, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "driverTemplate"
    sub_00495A00((int)DAT_007DC2D4, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "driverWeapon"
    sub_00495A00((int)DAT_007DC2C8, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "driverTeam"
    sub_00495A00((int)DAT_007DC2BC, 0, 0, 0, 0xac, 0, 0, 0, 0);   // "driverIdle"
    sub_00495A00((int)DAT_007DC2AC, 0, 0, 0, 0xad, 0, 0, 0, 0);   // "driverCombat"
}
