// verify: python portal/verify.py reports/to_submit/pc_0063BF00.cpp --va 0x0063BF00 --bin pc --match 'sub_0063BF00'
// bin: pc
// va: 0x0063BF00
// what: Registers 29 script fields (0x73780): MaxSpeedStartHUDName, MaxSpeedContinueHUDName, MaxSpeedMinFractionOfSpeed, MaxSpeedStartPoints, ... .
// how: twin
// unit: byte twin of xb 0x0021CC50 (xb_0021CC50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007EA814[];
extern "C" char DAT_007EA82C[];
extern "C" char DAT_007EA854[];
extern "C" char DAT_007EA874[];
extern "C" char DAT_007EA888[];
extern "C" char DAT_007EA8A0[];
extern "C" char DAT_007EA8C8[];
extern "C" char DAT_007EA8E8[];
extern "C" char DAT_007EA8FC[];
extern "C" char DAT_007EA914[];
extern "C" char DAT_007EA93C[];
extern "C" char DAT_007EA958[];
extern "C" char DAT_007EA968[];
extern "C" char DAT_007EA980[];
extern "C" char DAT_007EA9A0[];
extern "C" char DAT_007EA9BC[];
extern "C" char DAT_007EA9D4[];
extern "C" char DAT_007EA9EC[];
extern "C" char DAT_007EAA04[];
extern "C" char DAT_007EAA18[];
extern "C" char DAT_007EAA34[];
extern "C" char DAT_007EAA54[];
extern "C" char DAT_007EAA64[];
extern "C" char DAT_007EAA80[];
extern "C" char DAT_007EAAA0[];
extern "C" char DAT_007EAABC[];
extern "C" char DAT_007EAAD0[];
extern "C" char DAT_007EAAEC[];
extern "C" char DAT_007EAB04[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0063BF00()
{
    sub_00495A00((int)DAT_007EAB04, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "MaxSpeedStartHUDName"
    sub_00495A00((int)DAT_007EAAEC, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "MaxSpeedContinueHUDName"
    sub_00495A00((int)DAT_007EAAD0, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "MaxSpeedMinFractionOfSpeed"
    sub_00495A00((int)DAT_007EAABC, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "MaxSpeedStartPoints"
    sub_00495A00((int)DAT_007EAAA0, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "MaxSpeedCounterStartDelay"
    sub_00495A00((int)DAT_007EAA80, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "MaxSpeedCounterPointsPerSecond"
    sub_00495A00((int)DAT_007EAA64, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "MaxSpeedMinAwardedPoints"
    sub_00495A00((int)DAT_007EAA54, 8, 0, 0, 0xf0, 0, 0, 0, 0);   // "NearMissHUDName"
    sub_00495A00((int)DAT_007EAA34, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "NearMissMinFractionOfMaxSpeed"
    sub_00495A00((int)DAT_007EAA18, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "NearMissSteerClearDuration"
    sub_00495A00((int)DAT_007EAA04, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "NearMissMaxDistance"
    sub_00495A00((int)DAT_007EA9EC, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "NearMissTriggerRadius"
    sub_00495A00((int)DAT_007EA9D4, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "NearMissPointsAwarded"
    sub_00495A00((int)DAT_007EA9BC, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "AirTimeContinueHUDName"
    sub_00495A00((int)DAT_007EA9A0, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "AirTimeCounterStartDelay"
    sub_00495A00((int)DAT_007EA980, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "AirTimeCounterPointsPerSecond"
    sub_00495A00((int)DAT_007EA968, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "AirTimeMinAwardedPoints"
    sub_00495A00((int)DAT_007EA958, 8, 0, 0, 0x120, 0, 0, 0, 0);   // "RockfordHUDName"
    sub_00495A00((int)DAT_007EA93C, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "RockfordMaxTriggerYawSpeed"
    sub_00495A00((int)DAT_007EA914, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "RockfordMinSpeedAlongInitialDirection"
    sub_00495A00((int)DAT_007EA8FC, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "RockfordPointsAwarded"
    sub_00495A00((int)DAT_007EA8E8, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "Forward360HUDName"
    sub_00495A00((int)DAT_007EA8C8, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "Forward360MaxTriggerYawSpeed"
    sub_00495A00((int)DAT_007EA8A0, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "Forward360MinSpeedAlongInitialDirection"
    sub_00495A00((int)DAT_007EA888, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "Forward360PointsAwarded"
    sub_00495A00((int)DAT_007EA874, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "Reverse360HUDName"
    sub_00495A00((int)DAT_007EA854, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "Reverse360MaxTriggerYawSpeed"
    sub_00495A00((int)DAT_007EA82C, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "Reverse360MinSpeedAlongInitialDirection"
    sub_00495A00((int)DAT_007EA814, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "Reverse360PointsAwarded"
}
