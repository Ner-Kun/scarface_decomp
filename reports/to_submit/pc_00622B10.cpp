// verify: python portal/verify.py reports/to_submit/pc_00622B10.cpp --va 0x00622B10 --bin pc --match 'sub_00622B10'
// bin: pc
// va: 0x00622B10
// what: Registers 8 script fields (0x73780): leftFlapJoint, rightFlapJoint, tailFlapJoint, rudderJoint1, rudderJoint2, maxWingFlapAngle, maxTailFlapAngle, ... .
// how: twin
// unit: byte twin of xb 0x00206770 (xb_00206770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E429C[];
extern "C" char DAT_007E42B0[];
extern "C" char DAT_007E42C4[];
extern "C" char DAT_007E42D8[];
extern "C" char DAT_007E42E8[];
extern "C" char DAT_007E42F8[];
extern "C" char DAT_007E4308[];
extern "C" char DAT_007E4318[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622B10()
{
    sub_00495A00((int)DAT_007E4318, 0x10, 0, 0, 0x24, 0, 0, 0, 0);   // "leftFlapJoint"
    sub_00495A00((int)DAT_007E4308, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "rightFlapJoint"
    sub_00495A00((int)DAT_007E42F8, 0x10, 0, 0, 0x2c, 0, 0, 0, 0);   // "tailFlapJoint"
    sub_00495A00((int)DAT_007E42E8, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "rudderJoint1"
    sub_00495A00((int)DAT_007E42D8, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "rudderJoint2"
    sub_00495A00((int)DAT_007E42C4, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "maxWingFlapAngle"
    sub_00495A00((int)DAT_007E42B0, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "maxTailFlapAngle"
    sub_00495A00((int)DAT_007E429C, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "maxAirRudderAngle"
}
