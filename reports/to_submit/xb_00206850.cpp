// verify: python portal/verify.py reports/to_submit/xb_00206850.cpp --va 0x00206850 --bin xb --match 'sub_00206850'
// bin: xb
// va: 0x00206850
// what: Registers 6 script fields (0x73780): flappingOffsetAngle, minFlappingAngle, maxFlappingAngle, momentOfInertia, springConstant, dampingConstant.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445E80[];
extern "C" char DAT_00445E90[];
extern "C" char DAT_00445EA0[];
extern "C" char DAT_00445EB0[];
extern "C" char DAT_00445EC4[];
extern "C" char DAT_00445ED8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206850()
{
    sub_00073780((int)DAT_00445ED8, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "flappingOffsetAngle"
    sub_00073780((int)DAT_00445EC4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "minFlappingAngle"
    sub_00073780((int)DAT_00445EB0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "maxFlappingAngle"
    sub_00073780((int)DAT_00445EA0, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "momentOfInertia"
    sub_00073780((int)DAT_00445E90, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "springConstant"
    sub_00073780((int)DAT_00445E80, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "dampingConstant"
}
