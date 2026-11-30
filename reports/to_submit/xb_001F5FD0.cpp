// verify: python portal/verify.py reports/to_submit/xb_001F5FD0.cpp --va 0x001F5FD0 --bin xb --match 'sub_001F5FD0'
// bin: xb
// va: 0x001F5FD0
// what: Registers 8 script fields (0x73780): HoldDeadTargetTimer, AdjustTargetDirectionToReticle, AdjustTargetDirectionToReticle_ReticleLeft, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043EDDC[];
extern "C" char DAT_0043EDEC[];
extern "C" char DAT_0043EE04[];
extern "C" char DAT_0043EE24[];
extern "C" char DAT_0043EE40[];
extern "C" char DAT_0043EE58[];
extern "C" char DAT_0043EE84[];
extern "C" char DAT_0043EEA4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001F5FD0()
{
    sub_00073780((int)DAT_0043EEA4, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "HoldDeadTargetTimer"
    sub_00073780((int)DAT_0043EE84, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "AdjustTargetDirectionToReticle"
    sub_00073780((int)DAT_0043EE58, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "AdjustTargetDirectionToReticle_ReticleLeft"
    sub_00073780((int)DAT_0043EE40, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "BestTarget_AngleWeight"
    sub_00073780((int)DAT_0043EE24, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "BestTarget_DistanceWeight"
    sub_00073780((int)DAT_0043EE04, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "BestTarget_MissionTargetMult"
    sub_00073780((int)DAT_0043EDEC, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "LockTime_VehicleMult"
    sub_00073780((int)DAT_0043EDDC, 2, 0, 0, 0x130, 0, 0, 0, 0);   // "FlickTimerMS"
}
