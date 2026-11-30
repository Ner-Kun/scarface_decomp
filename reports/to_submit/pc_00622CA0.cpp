// verify: python portal/verify.py reports/to_submit/pc_00622CA0.cpp --va 0x00622CA0 --bin pc --match 'sub_00622CA0'
// bin: pc
// va: 0x00622CA0
// what: Registers 7 script fields (0x73780): physicsPropertiesName, localFlappingAxis, localInertialPoint, minHealthPercentage, maxHealthPercentage, ... .
// how: twin
// unit: byte twin of xb 0x00206900 (xb_00206900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4394[];
extern "C" char DAT_007E43A4[];
extern "C" char DAT_007E43B8[];
extern "C" char DAT_007E43CC[];
extern "C" char DAT_007E43E0[];
extern "C" char DAT_007E43F4[];
extern "C" char DAT_007E4408[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622CA0()
{
    sub_00495A00((int)DAT_007E4408, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "physicsPropertiesName"
    sub_00495A00((int)DAT_007E43F4, 0x13, 0, 0, 0x24, 0, 0, 0, 0);   // "localFlappingAxis"
    sub_00495A00((int)DAT_007E43E0, 0x13, 0, 0, 0x30, 0, 0, 0, 0);   // "localInertialPoint"
    sub_00495A00((int)DAT_007E43CC, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "minHealthPercentage"
    sub_00495A00((int)DAT_007E43B8, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "maxHealthPercentage"
    sub_00495A00((int)DAT_007E43A4, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "minAngleForDamage"
    sub_00495A00((int)DAT_007E4394, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "damagePerSecond"
}
