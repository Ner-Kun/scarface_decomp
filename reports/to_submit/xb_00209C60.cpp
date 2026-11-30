// verify: python portal/verify.py reports/to_submit/xb_00209C60.cpp --va 0x00209C60 --bin xb --match 'sub_00209C60'
// bin: xb
// va: 0x00209C60
// what: Registers 8 script fields (0x73780): NormalExhaustEffectName, FireExhaustEffectName, ZeroThrustNormalExhaustSpeedScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00448F30[];
extern "C" char DAT_00448F48[];
extern "C" char DAT_00448F60[];
extern "C" char DAT_00448F78[];
extern "C" char DAT_00448F90[];
extern "C" char DAT_00448FB4[];
extern "C" char DAT_00448FD8[];
extern "C" char DAT_00448FF0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209C60()
{
    sub_00073780((int)DAT_00448FF0, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "NormalExhaustEffectName"
    sub_00073780((int)DAT_00448FD8, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "FireExhaustEffectName"
    sub_00073780((int)DAT_00448FB4, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ZeroThrustNormalExhaustSpeedScale"
    sub_00073780((int)DAT_00448F90, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "FullThrustNormalExhaustSpeedScale"
    sub_00073780((int)DAT_00448F78, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MinAccelForFireExhaust"
    sub_00073780((int)DAT_00448F60, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FireExhaustSpeedScale"
    sub_00073780((int)DAT_00448F48, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "ExhaustLocatorJoint1"
    sub_00073780((int)DAT_00448F30, 0x10, 0, 0, 0x24, 0, 0, 0, 0);   // "ExhaustLocatorJoint2"
}
