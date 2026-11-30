// verify: python portal/verify.py reports/to_submit/xb_00209E10.cpp --va 0x00209E10 --bin xb --match 'sub_00209E10'
// bin: xb
// va: 0x00209E10
// what: Registers 7 script fields (0x73780): cameraDistanceScale, cameraYOffsetScale, cameraFOVScale, cameraPitchAdjust, cameraPivotShift, cameraRollFactor, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044907C[];
extern "C" char DAT_00449090[];
extern "C" char DAT_004490A4[];
extern "C" char DAT_004490B8[];
extern "C" char DAT_004490CC[];
extern "C" char DAT_004490DC[];
extern "C" char DAT_004490F0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209E10()
{
    sub_00073780((int)DAT_004490F0, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "cameraDistanceScale"
    sub_00073780((int)DAT_004490DC, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "cameraYOffsetScale"
    sub_00073780((int)DAT_004490CC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "cameraFOVScale"
    sub_00073780((int)DAT_004490B8, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "cameraPitchAdjust"
    sub_00073780((int)DAT_004490A4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "cameraPivotShift"
    sub_00073780((int)DAT_00449090, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "cameraRollFactor"
    sub_00073780((int)DAT_0044907C, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "CategoryProperties"
}
