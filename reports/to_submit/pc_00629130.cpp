// verify: python portal/verify.py reports/to_submit/pc_00629130.cpp --va 0x00629130 --bin pc --match 'sub_00629130'
// bin: pc
// va: 0x00629130
// what: Registers 5 script fields (0x73780): InertialFrictionScale, InertialFrictionTorqueScale, SteeringYawScale, FrictionRollScale, SuspensionRollScale.
// how: twin
// unit: byte twin of xb 0x0020BC90 (xb_0020BC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E8880[];
extern "C" char DAT_007E8894[];
extern "C" char DAT_007E88A8[];
extern "C" char DAT_007E88BC[];
extern "C" char DAT_007E88D8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00629130()
{
    sub_00495A00((int)DAT_007E88D8, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "InertialFrictionScale"
    sub_00495A00((int)DAT_007E88BC, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "InertialFrictionTorqueScale"
    sub_00495A00((int)DAT_007E88A8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "SteeringYawScale"
    sub_00495A00((int)DAT_007E8894, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "FrictionRollScale"
    sub_00495A00((int)DAT_007E8880, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "SuspensionRollScale"
}
