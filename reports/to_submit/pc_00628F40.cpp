// verify: python portal/verify.py reports/to_submit/pc_00628F40.cpp --va 0x00628F40 --bin pc --match 'sub_00628F40'
// bin: pc
// va: 0x00628F40
// what: Registers 11 script fields (0x73780): MaxDamageValue, BulletDamageScale, ExplosionDamageScale, DamagedWheelRadius, DamagedWheelDrag, ... .
// how: twin
// unit: byte twin of xb 0x0020BAA0 (xb_0020BAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E86C4[];
extern "C" char DAT_007E86D8[];
extern "C" char DAT_007E86F4[];
extern "C" char DAT_007E8714[];
extern "C" char DAT_007E8730[];
extern "C" char DAT_007E8750[];
extern "C" char DAT_007E8768[];
extern "C" char DAT_007E877C[];
extern "C" char DAT_007E8790[];
extern "C" char DAT_007E87A8[];
extern "C" char DAT_007E87BC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00628F40()
{
    sub_00495A00((int)DAT_007E87BC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxDamageValue"
    sub_00495A00((int)DAT_007E87A8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "BulletDamageScale"
    sub_00495A00((int)DAT_007E8790, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ExplosionDamageScale"
    sub_00495A00((int)DAT_007E877C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "DamagedWheelRadius"
    sub_00495A00((int)DAT_007E8768, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "DamagedWheelDrag"
    sub_00495A00((int)DAT_007E8750, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "DamagedWheelYawFactor"
    sub_00495A00((int)DAT_007E8730, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MinImpulseForWheelSeparation"
    sub_00495A00((int)DAT_007E8714, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "WheelSeparationImpulseScale"
    sub_00495A00((int)DAT_007E86F4, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "HorizontalSpeedOnVehicleExplode"
    sub_00495A00((int)DAT_007E86D8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "UpwardSpeedOnVehicleExplode"
    sub_00495A00((int)DAT_007E86C4, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "DestroyEffectName"
}
