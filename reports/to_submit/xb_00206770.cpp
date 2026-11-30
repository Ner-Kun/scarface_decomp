// verify: python portal/verify.py reports/to_submit/xb_00206770.cpp --va 0x00206770 --bin xb --match 'sub_00206770'
// bin: xb
// va: 0x00206770
// what: Registers 8 script fields (0x73780): leftFlapJoint, rightFlapJoint, tailFlapJoint, rudderJoint1, rudderJoint2, maxWingFlapAngle, maxTailFlapAngle, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445DF4[];
extern "C" char DAT_00445E08[];
extern "C" char DAT_00445E1C[];
extern "C" char DAT_00445E30[];
extern "C" char DAT_00445E40[];
extern "C" char DAT_00445E50[];
extern "C" char DAT_00445E60[];
extern "C" char DAT_00445E70[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206770()
{
    sub_00073780((int)DAT_00445E70, 0x10, 0, 0, 0x24, 0, 0, 0, 0);   // "leftFlapJoint"
    sub_00073780((int)DAT_00445E60, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "rightFlapJoint"
    sub_00073780((int)DAT_00445E50, 0x10, 0, 0, 0x2c, 0, 0, 0, 0);   // "tailFlapJoint"
    sub_00073780((int)DAT_00445E40, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "rudderJoint1"
    sub_00073780((int)DAT_00445E30, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "rudderJoint2"
    sub_00073780((int)DAT_00445E1C, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "maxWingFlapAngle"
    sub_00073780((int)DAT_00445E08, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "maxTailFlapAngle"
    sub_00073780((int)DAT_00445DF4, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "maxAirRudderAngle"
}
