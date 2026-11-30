// verify: python portal/verify.py reports/to_submit/pc_00626A30.cpp --va 0x00626A30 --bin pc --match 'sub_00626A30'
// bin: pc
// va: 0x00626A30
// what: Registers 7 script fields (0x73780): cameraDistanceScale, cameraYOffsetScale, cameraFOVScale, cameraPitchAdjust, cameraPivotShift, cameraRollFactor, ... .
// how: twin
// unit: byte twin of xb 0x00209E10 (xb_00209E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6F78[];
extern "C" char DAT_007E6F8C[];
extern "C" char DAT_007E6FA0[];
extern "C" char DAT_007E6FB4[];
extern "C" char DAT_007E6FC8[];
extern "C" char DAT_007E6FD8[];
extern "C" char DAT_007E6FEC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00626A30()
{
    sub_00495A00((int)DAT_007E6FEC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "cameraDistanceScale"
    sub_00495A00((int)DAT_007E6FD8, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "cameraYOffsetScale"
    sub_00495A00((int)DAT_007E6FC8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "cameraFOVScale"
    sub_00495A00((int)DAT_007E6FB4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "cameraPitchAdjust"
    sub_00495A00((int)DAT_007E6FA0, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "cameraPivotShift"
    sub_00495A00((int)DAT_007E6F8C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "cameraRollFactor"
    sub_00495A00((int)DAT_007E6F78, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "CategoryProperties"
}
