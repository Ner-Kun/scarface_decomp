// verify: python portal/verify.py reports/to_submit/pc_00621E80.cpp --va 0x00621E80 --bin pc --match 'sub_00621E80'
// bin: pc
// va: 0x00621E80
// what: Registers 7 script fields (0x73780): MaxForwardSpeedKmh, MaxReverseSpeedKmh, MaxForwardThrustScale, MaxReverseThrustScale, MaxBrakeScale, ... .
// how: twin
// unit: byte twin of xb 0x00205EF0 (xb_00205EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3C5C[];
extern "C" char DAT_007E3C70[];
extern "C" char DAT_007E3C84[];
extern "C" char DAT_007E3C94[];
extern "C" char DAT_007E3CAC[];
extern "C" char DAT_007E3CC4[];
extern "C" char DAT_007E3CD8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00621E80()
{
    sub_00495A00((int)DAT_007E3CD8, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "MaxForwardSpeedKmh"
    sub_00495A00((int)DAT_007E3CC4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MaxReverseSpeedKmh"
    sub_00495A00((int)DAT_007E3CAC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxForwardThrustScale"
    sub_00495A00((int)DAT_007E3C94, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxReverseThrustScale"
    sub_00495A00((int)DAT_007E3C84, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "MaxBrakeScale"
    sub_00495A00((int)DAT_007E3C70, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "MaxYawSpeedDegrees"
    sub_00495A00((int)DAT_007E3C5C, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SteeringTorqueScale"
}
