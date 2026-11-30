// verify: python portal/verify.py reports/to_submit/xb_00209EE0.cpp --va 0x00209EE0 --bin xb --match 'sub_00209EE0'
// bin: xb
// va: 0x00209EE0
// what: Registers 31 script fields (0x73780): rotationSmoothTime, rotationSmoothTime_Lock, slideMinSpeed, slideFullSpeed, slideOutTurnDirectionFactor, FOVmin, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00449104[];
extern "C" char DAT_00449110[];
extern "C" char DAT_0044911C[];
extern "C" char DAT_00449130[];
extern "C" char DAT_00449148[];
extern "C" char DAT_0044915C[];
extern "C" char DAT_00449174[];
extern "C" char DAT_00449184[];
extern "C" char DAT_00449194[];
extern "C" char DAT_004491A4[];
extern "C" char DAT_004491B8[];
extern "C" char DAT_004491C8[];
extern "C" char DAT_004491D8[];
extern "C" char DAT_004491E4[];
extern "C" char DAT_004491F0[];
extern "C" char DAT_00449208[];
extern "C" char DAT_00449218[];
extern "C" char DAT_00449228[];
extern "C" char DAT_00449240[];
extern "C" char DAT_0044925C[];
extern "C" char DAT_00449274[];
extern "C" char DAT_00449284[];
extern "C" char DAT_00449294[];
extern "C" char DAT_004492A8[];
extern "C" char DAT_004492B8[];
extern "C" char DAT_004492C0[];
extern "C" char DAT_004492C8[];
extern "C" char DAT_004492E4[];
extern "C" char DAT_004492F4[];
extern "C" char DAT_00449304[];
extern "C" char DAT_0044931C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209EE0()
{
    sub_00073780((int)DAT_0044931C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "rotationSmoothTime"
    sub_00073780((int)DAT_00449304, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "rotationSmoothTime_Lock"
    sub_00073780((int)DAT_004492F4, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "slideMinSpeed"
    sub_00073780((int)DAT_004492E4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "slideFullSpeed"
    sub_00073780((int)DAT_004492C8, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "slideOutTurnDirectionFactor"
    sub_00073780((int)DAT_004492C0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FOVmin"
    sub_00073780((int)DAT_004492B8, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "FOVmax"
    sub_00073780((int)DAT_004492A8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FOVCurveShape"
    sub_00073780((int)DAT_00449294, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "zoomMaxFOVFactor"
    sub_00073780((int)DAT_00449284, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "zoomAccelFactor"
    sub_00073780((int)DAT_00449274, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "zoomAccelTime"
    sub_00073780((int)DAT_0044925C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "zoomAccelRecoveryTime"
    sub_00073780((int)DAT_00449240, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "zoomAccelTimeBeforeRecovery"
    sub_00073780((int)DAT_00449228, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "maxSpeedForZoomOnAccel"
    sub_00073780((int)DAT_00449218, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "zoomBrakeFactor"
    sub_00073780((int)DAT_00449208, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "zoomBrakeTime"
    sub_00073780((int)DAT_004491F0, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "zoomBrakeRecoveryTime"
    sub_00073780((int)DAT_004491E4, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "pitchMin"
    sub_00073780((int)DAT_004491D8, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "pitchMax"
    sub_00073780((int)DAT_004491C8, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "pitchOnAccel"
    sub_00073780((int)DAT_004491B8, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "pitchOnBrake"
    sub_00073780((int)DAT_004491A4, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "pitchOnGearChange"
    sub_00073780((int)DAT_00449194, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "pitchOnJumping"
    sub_00073780((int)DAT_00449184, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "pitchOnLanding"
    sub_00073780((int)DAT_00449174, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "pitchBlendTime"
    sub_00073780((int)DAT_0044915C, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "pitchLandingBlendTime"
    sub_00073780((int)DAT_00449148, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "lateralOffsetFactor"
    sub_00073780((int)DAT_00449130, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "maxLateralOffsetFactor"
    sub_00073780((int)DAT_0044911C, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "BaseCameraDistance"
    sub_00073780((int)DAT_00449110, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "BaseYOffset"
    sub_00073780((int)DAT_00449104, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "BasePitch"
}
