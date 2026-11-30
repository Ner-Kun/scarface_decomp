// verify: python portal/verify.py reports/to_submit/pc_0061F620.cpp --va 0x0061F620 --bin pc --match 'sub_0061F620'
// bin: pc
// va: 0x0061F620
// what: Registers 10 script fields (0x73780): PivotJointAppendedName11, PivotJointAppendedName12, PivotJointAppendedName21, PivotJointAppendedName22, ... .
// how: twin
// unit: byte twin of xb 0x00203D90 (xb_00203D90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E2314[];
extern "C" char DAT_007E2328[];
extern "C" char DAT_007E233C[];
extern "C" char DAT_007E2350[];
extern "C" char DAT_007E236C[];
extern "C" char DAT_007E2388[];
extern "C" char DAT_007E23A4[];
extern "C" char DAT_007E23C0[];
extern "C" char DAT_007E23DC[];
extern "C" char DAT_007E23F8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061F620()
{
    sub_00495A00((int)DAT_007E23F8, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "PivotJointAppendedName11"
    sub_00495A00((int)DAT_007E23DC, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "PivotJointAppendedName12"
    sub_00495A00((int)DAT_007E23C0, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "PivotJointAppendedName21"
    sub_00495A00((int)DAT_007E23A4, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "PivotJointAppendedName22"
    sub_00495A00((int)DAT_007E2388, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "PivotJointAppendedName31"
    sub_00495A00((int)DAT_007E236C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "PivotJointAppendedName32"
    sub_00495A00((int)DAT_007E2350, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "FlappingPhysicsProperties"
    sub_00495A00((int)DAT_007E233C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MaxPivotYawAngle"
    sub_00495A00((int)DAT_007E2328, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "MaxPivotYawSpeed"
    sub_00495A00((int)DAT_007E2314, 0x13, 0, 0, 0x64, 0, 0, 0, 0);   // "LocalInertialPoint"
}
