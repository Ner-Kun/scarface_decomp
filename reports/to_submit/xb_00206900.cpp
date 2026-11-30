// verify: python portal/verify.py reports/to_submit/xb_00206900.cpp --va 0x00206900 --bin xb --match 'sub_00206900'
// bin: xb
// va: 0x00206900
// what: Registers 7 script fields (0x73780): physicsPropertiesName, localFlappingAxis, localInertialPoint, minHealthPercentage, maxHealthPercentage, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445EEC[];
extern "C" char DAT_00445EFC[];
extern "C" char DAT_00445F10[];
extern "C" char DAT_00445F24[];
extern "C" char DAT_00445F38[];
extern "C" char DAT_00445F4C[];
extern "C" char DAT_00445F60[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206900()
{
    sub_00073780((int)DAT_00445F60, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "physicsPropertiesName"
    sub_00073780((int)DAT_00445F4C, 0x13, 0, 0, 0x24, 0, 0, 0, 0);   // "localFlappingAxis"
    sub_00073780((int)DAT_00445F38, 0x13, 0, 0, 0x30, 0, 0, 0, 0);   // "localInertialPoint"
    sub_00073780((int)DAT_00445F24, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "minHealthPercentage"
    sub_00073780((int)DAT_00445F10, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "maxHealthPercentage"
    sub_00073780((int)DAT_00445EFC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "minAngleForDamage"
    sub_00073780((int)DAT_00445EEC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "damagePerSecond"
}
