// verify: python portal/verify.py reports/to_submit/xb_00205EF0.cpp --va 0x00205EF0 --bin xb --match 'sub_00205EF0'
// bin: xb
// va: 0x00205EF0
// what: Registers 7 script fields (0x73780): MaxForwardSpeedKmh, MaxReverseSpeedKmh, MaxForwardThrustScale, MaxReverseThrustScale, MaxBrakeScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445654[];
extern "C" char DAT_00445668[];
extern "C" char DAT_0044567C[];
extern "C" char DAT_0044568C[];
extern "C" char DAT_004456A4[];
extern "C" char DAT_004456BC[];
extern "C" char DAT_004456D0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00205EF0()
{
    sub_00073780((int)DAT_004456D0, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "MaxForwardSpeedKmh"
    sub_00073780((int)DAT_004456BC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MaxReverseSpeedKmh"
    sub_00073780((int)DAT_004456A4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxForwardThrustScale"
    sub_00073780((int)DAT_0044568C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxReverseThrustScale"
    sub_00073780((int)DAT_0044567C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "MaxBrakeScale"
    sub_00073780((int)DAT_00445668, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "MaxYawSpeedDegrees"
    sub_00073780((int)DAT_00445654, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SteeringTorqueScale"
}
