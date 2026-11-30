// verify: python portal/verify.py reports/to_submit/xb_0020BC90.cpp --va 0x0020BC90 --bin xb --match 'sub_0020BC90'
// bin: xb
// va: 0x0020BC90
// what: Registers 5 script fields (0x73780): InertialFrictionScale, InertialFrictionTorqueScale, SteeringYawScale, FrictionRollScale, SuspensionRollScale.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044A9B4[];
extern "C" char DAT_0044A9C8[];
extern "C" char DAT_0044A9DC[];
extern "C" char DAT_0044A9F0[];
extern "C" char DAT_0044AA0C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020BC90()
{
    sub_00073780((int)DAT_0044AA0C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "InertialFrictionScale"
    sub_00073780((int)DAT_0044A9F0, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "InertialFrictionTorqueScale"
    sub_00073780((int)DAT_0044A9DC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "SteeringYawScale"
    sub_00073780((int)DAT_0044A9C8, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "FrictionRollScale"
    sub_00073780((int)DAT_0044A9B4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "SuspensionRollScale"
}
