// verify: python portal/verify.py reports/to_submit/pc_00626880.cpp --va 0x00626880 --bin pc --match 'sub_00626880'
// bin: pc
// va: 0x00626880
// what: Registers 8 script fields (0x73780): NormalExhaustEffectName, FireExhaustEffectName, ZeroThrustNormalExhaustSpeedScale, ... .
// how: twin
// unit: byte twin of xb 0x00209C60 (xb_00209C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6E2C[];
extern "C" char DAT_007E6E44[];
extern "C" char DAT_007E6E5C[];
extern "C" char DAT_007E6E74[];
extern "C" char DAT_007E6E8C[];
extern "C" char DAT_007E6EB0[];
extern "C" char DAT_007E6ED4[];
extern "C" char DAT_007E6EEC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00626880()
{
    sub_00495A00((int)DAT_007E6EEC, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "NormalExhaustEffectName"
    sub_00495A00((int)DAT_007E6ED4, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "FireExhaustEffectName"
    sub_00495A00((int)DAT_007E6EB0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ZeroThrustNormalExhaustSpeedScale"
    sub_00495A00((int)DAT_007E6E8C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "FullThrustNormalExhaustSpeedScale"
    sub_00495A00((int)DAT_007E6E74, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MinAccelForFireExhaust"
    sub_00495A00((int)DAT_007E6E5C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FireExhaustSpeedScale"
    sub_00495A00((int)DAT_007E6E44, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "ExhaustLocatorJoint1"
    sub_00495A00((int)DAT_007E6E2C, 0x10, 0, 0, 0x24, 0, 0, 0, 0);   // "ExhaustLocatorJoint2"
}
