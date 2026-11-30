// verify: python portal/verify.py reports/to_submit/pc_00626B00.cpp --va 0x00626B00 --bin pc --match 'sub_00626B00'
// bin: pc
// va: 0x00626B00
// what: Registers 31 script fields (0x73780): rotationSmoothTime, rotationSmoothTime_Lock, slideMinSpeed, slideFullSpeed, slideOutTurnDirectionFactor, FOVmin, ... .
// how: twin
// unit: byte twin of xb 0x00209EE0 (xb_00209EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E7000[];
extern "C" char DAT_007E700C[];
extern "C" char DAT_007E7018[];
extern "C" char DAT_007E702C[];
extern "C" char DAT_007E7044[];
extern "C" char DAT_007E7058[];
extern "C" char DAT_007E7070[];
extern "C" char DAT_007E7080[];
extern "C" char DAT_007E7090[];
extern "C" char DAT_007E70A0[];
extern "C" char DAT_007E70B4[];
extern "C" char DAT_007E70C4[];
extern "C" char DAT_007E70D4[];
extern "C" char DAT_007E70E0[];
extern "C" char DAT_007E70EC[];
extern "C" char DAT_007E7104[];
extern "C" char DAT_007E7114[];
extern "C" char DAT_007E7124[];
extern "C" char DAT_007E713C[];
extern "C" char DAT_007E7158[];
extern "C" char DAT_007E7170[];
extern "C" char DAT_007E7180[];
extern "C" char DAT_007E7190[];
extern "C" char DAT_007E71A4[];
extern "C" char DAT_007E71B4[];
extern "C" char DAT_007E71BC[];
extern "C" char DAT_007E71C4[];
extern "C" char DAT_007E71E0[];
extern "C" char DAT_007E71F0[];
extern "C" char DAT_007E7200[];
extern "C" char DAT_007E7218[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00626B00()
{
    sub_00495A00((int)DAT_007E7218, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "rotationSmoothTime"
    sub_00495A00((int)DAT_007E7200, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "rotationSmoothTime_Lock"
    sub_00495A00((int)DAT_007E71F0, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "slideMinSpeed"
    sub_00495A00((int)DAT_007E71E0, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "slideFullSpeed"
    sub_00495A00((int)DAT_007E71C4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "slideOutTurnDirectionFactor"
    sub_00495A00((int)DAT_007E71BC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FOVmin"
    sub_00495A00((int)DAT_007E71B4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "FOVmax"
    sub_00495A00((int)DAT_007E71A4, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FOVCurveShape"
    sub_00495A00((int)DAT_007E7190, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "zoomMaxFOVFactor"
    sub_00495A00((int)DAT_007E7180, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "zoomAccelFactor"
    sub_00495A00((int)DAT_007E7170, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "zoomAccelTime"
    sub_00495A00((int)DAT_007E7158, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "zoomAccelRecoveryTime"
    sub_00495A00((int)DAT_007E713C, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "zoomAccelTimeBeforeRecovery"
    sub_00495A00((int)DAT_007E7124, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "maxSpeedForZoomOnAccel"
    sub_00495A00((int)DAT_007E7114, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "zoomBrakeFactor"
    sub_00495A00((int)DAT_007E7104, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "zoomBrakeTime"
    sub_00495A00((int)DAT_007E70EC, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "zoomBrakeRecoveryTime"
    sub_00495A00((int)DAT_007E70E0, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "pitchMin"
    sub_00495A00((int)DAT_007E70D4, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "pitchMax"
    sub_00495A00((int)DAT_007E70C4, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "pitchOnAccel"
    sub_00495A00((int)DAT_007E70B4, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "pitchOnBrake"
    sub_00495A00((int)DAT_007E70A0, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "pitchOnGearChange"
    sub_00495A00((int)DAT_007E7090, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "pitchOnJumping"
    sub_00495A00((int)DAT_007E7080, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "pitchOnLanding"
    sub_00495A00((int)DAT_007E7070, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "pitchBlendTime"
    sub_00495A00((int)DAT_007E7058, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "pitchLandingBlendTime"
    sub_00495A00((int)DAT_007E7044, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "lateralOffsetFactor"
    sub_00495A00((int)DAT_007E702C, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "maxLateralOffsetFactor"
    sub_00495A00((int)DAT_007E7018, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "BaseCameraDistance"
    sub_00495A00((int)DAT_007E700C, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "BaseYOffset"
    sub_00495A00((int)DAT_007E7000, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "BasePitch"
}
