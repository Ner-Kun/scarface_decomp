// verify: python portal/verify.py reports/to_submit/xb_00206210.cpp --va 0x00206210 --bin xb --match 'sub_00206210'
// bin: xb
// va: 0x00206210
// what: Registers 6 script fields (0x73780): MaxDepth, TimeDelayBeforeSinking, TimeToReachMaxDepth, MaxPitchAngleDegrees, MaxRollAngleDegrees, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004458C4[];
extern "C" char DAT_004458E0[];
extern "C" char DAT_004458F4[];
extern "C" char DAT_0044590C[];
extern "C" char DAT_00445920[];
extern "C" char DAT_00445938[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206210()
{
    sub_00073780((int)DAT_00445938, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxDepth"
    sub_00073780((int)DAT_00445920, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "TimeDelayBeforeSinking"
    sub_00073780((int)DAT_0044590C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "TimeToReachMaxDepth"
    sub_00073780((int)DAT_004458F4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxPitchAngleDegrees"
    sub_00073780((int)DAT_004458E0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxRollAngleDegrees"
    sub_00073780((int)DAT_004458C4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "TimeToReachMaxPitchAndRoll"
}
