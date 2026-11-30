// verify: python portal/verify.py reports/to_submit/xb_001E7100.cpp --va 0x001E7100 --bin xb --match 'sub_001E7100'
// bin: xb
// va: 0x001E7100
// what: Registers 12 script fields (0x73780): vehicleName, vehicleScriptClass, vehicleClass, vehicleTemplate, driverName, driverScriptClass, driverClass, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043CE4C[];
extern "C" char DAT_0043CE5C[];
extern "C" char DAT_0043CE68[];
extern "C" char DAT_0043CE74[];
extern "C" char DAT_0043CE84[];
extern "C" char DAT_0043CE94[];
extern "C" char DAT_0043CEA0[];
extern "C" char DAT_0043CEB4[];
extern "C" char DAT_0043CEC0[];
extern "C" char DAT_0043CED0[];
extern "C" char DAT_0043CEE0[];
extern "C" char DAT_0043CEF4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E7100()
{
    sub_00073780((int)DAT_0043CEF4, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "vehicleName"
    sub_00073780((int)DAT_0043CEE0, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "vehicleScriptClass"
    sub_00073780((int)DAT_0043CED0, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "vehicleClass"
    sub_00073780((int)DAT_0043CEC0, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "vehicleTemplate"
    sub_00073780((int)DAT_0043CEB4, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "driverName"
    sub_00073780((int)DAT_0043CEA0, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "driverScriptClass"
    sub_00073780((int)DAT_0043CE94, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "driverClass"
    sub_00073780((int)DAT_0043CE84, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "driverTemplate"
    sub_00073780((int)DAT_0043CE74, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "driverWeapon"
    sub_00073780((int)DAT_0043CE68, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "driverTeam"
    sub_00073780((int)DAT_0043CE5C, 0, 0, 0, 0xac, 0, 0, 0, 0);   // "driverIdle"
    sub_00073780((int)DAT_0043CE4C, 0, 0, 0, 0xad, 0, 0, 0, 0);   // "driverCombat"
}
