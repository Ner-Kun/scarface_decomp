// verify: python portal/verify.py reports/to_submit/pc_006221A0.cpp --va 0x006221A0 --bin pc --match 'sub_006221A0'
// bin: pc
// va: 0x006221A0
// what: Registers 6 script fields (0x73780): MaxDepth, TimeDelayBeforeSinking, TimeToReachMaxDepth, MaxPitchAngleDegrees, MaxRollAngleDegrees, ... .
// how: twin
// unit: byte twin of xb 0x00206210 (xb_00206210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3ECC[];
extern "C" char DAT_007E3EE8[];
extern "C" char DAT_007E3EFC[];
extern "C" char DAT_007E3F14[];
extern "C" char DAT_007E3F28[];
extern "C" char DAT_007E3F40[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006221A0()
{
    sub_00495A00((int)DAT_007E3F40, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxDepth"
    sub_00495A00((int)DAT_007E3F28, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "TimeDelayBeforeSinking"
    sub_00495A00((int)DAT_007E3F14, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "TimeToReachMaxDepth"
    sub_00495A00((int)DAT_007E3EFC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxPitchAngleDegrees"
    sub_00495A00((int)DAT_007E3EE8, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxRollAngleDegrees"
    sub_00495A00((int)DAT_007E3ECC, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "TimeToReachMaxPitchAndRoll"
}
