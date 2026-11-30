// verify: python portal/verify.py reports/to_submit/pc_006107F0.cpp --va 0x006107F0 --bin pc --match 'sub_006107F0'
// bin: pc
// va: 0x006107F0
// what: Registers 8 script fields (0x73780): HoldDeadTargetTimer, AdjustTargetDirectionToReticle, AdjustTargetDirectionToReticle_ReticleLeft, ... .
// how: twin
// unit: byte twin of xb 0x001F5FD0 (xb_001F5FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DDC38[];
extern "C" char DAT_007DDC48[];
extern "C" char DAT_007DDC60[];
extern "C" char DAT_007DDC80[];
extern "C" char DAT_007DDC9C[];
extern "C" char DAT_007DDCB4[];
extern "C" char DAT_007DDCE0[];
extern "C" char DAT_007DDD00[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006107F0()
{
    sub_00495A00((int)DAT_007DDD00, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "HoldDeadTargetTimer"
    sub_00495A00((int)DAT_007DDCE0, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "AdjustTargetDirectionToReticle"
    sub_00495A00((int)DAT_007DDCB4, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "AdjustTargetDirectionToReticle_ReticleLeft"
    sub_00495A00((int)DAT_007DDC9C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "BestTarget_AngleWeight"
    sub_00495A00((int)DAT_007DDC80, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "BestTarget_DistanceWeight"
    sub_00495A00((int)DAT_007DDC60, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "BestTarget_MissionTargetMult"
    sub_00495A00((int)DAT_007DDC48, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "LockTime_VehicleMult"
    sub_00495A00((int)DAT_007DDC38, 2, 0, 0, 0x130, 0, 0, 0, 0);   // "FlickTimerMS"
}
