// verify: python portal/verify.py reports/to_submit/xb_0021CC50.cpp --va 0x0021CC50 --bin xb --match 'sub_0021CC50'
// bin: xb
// va: 0x0021CC50
// what: Registers 29 script fields (0x73780): MaxSpeedStartHUDName, MaxSpeedContinueHUDName, MaxSpeedMinFractionOfSpeed, MaxSpeedStartPoints, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044CD98[];
extern "C" char DAT_0044CDB0[];
extern "C" char DAT_0044CDD8[];
extern "C" char DAT_0044CDF8[];
extern "C" char DAT_0044CE0C[];
extern "C" char DAT_0044CE24[];
extern "C" char DAT_0044CE4C[];
extern "C" char DAT_0044CE6C[];
extern "C" char DAT_0044CE80[];
extern "C" char DAT_0044CE98[];
extern "C" char DAT_0044CEC0[];
extern "C" char DAT_0044CEDC[];
extern "C" char DAT_0044CEEC[];
extern "C" char DAT_0044CF04[];
extern "C" char DAT_0044CF24[];
extern "C" char DAT_0044CF40[];
extern "C" char DAT_0044CF58[];
extern "C" char DAT_0044CF70[];
extern "C" char DAT_0044CF88[];
extern "C" char DAT_0044CF9C[];
extern "C" char DAT_0044CFB8[];
extern "C" char DAT_0044CFD8[];
extern "C" char DAT_0044CFE8[];
extern "C" char DAT_0044D004[];
extern "C" char DAT_0044D024[];
extern "C" char DAT_0044D040[];
extern "C" char DAT_0044D054[];
extern "C" char DAT_0044D070[];
extern "C" char DAT_0044D088[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0021CC50()
{
    sub_00073780((int)DAT_0044D088, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "MaxSpeedStartHUDName"
    sub_00073780((int)DAT_0044D070, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "MaxSpeedContinueHUDName"
    sub_00073780((int)DAT_0044D054, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "MaxSpeedMinFractionOfSpeed"
    sub_00073780((int)DAT_0044D040, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "MaxSpeedStartPoints"
    sub_00073780((int)DAT_0044D024, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "MaxSpeedCounterStartDelay"
    sub_00073780((int)DAT_0044D004, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "MaxSpeedCounterPointsPerSecond"
    sub_00073780((int)DAT_0044CFE8, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "MaxSpeedMinAwardedPoints"
    sub_00073780((int)DAT_0044CFD8, 8, 0, 0, 0xf0, 0, 0, 0, 0);   // "NearMissHUDName"
    sub_00073780((int)DAT_0044CFB8, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "NearMissMinFractionOfMaxSpeed"
    sub_00073780((int)DAT_0044CF9C, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "NearMissSteerClearDuration"
    sub_00073780((int)DAT_0044CF88, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "NearMissMaxDistance"
    sub_00073780((int)DAT_0044CF70, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "NearMissTriggerRadius"
    sub_00073780((int)DAT_0044CF58, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "NearMissPointsAwarded"
    sub_00073780((int)DAT_0044CF40, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "AirTimeContinueHUDName"
    sub_00073780((int)DAT_0044CF24, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "AirTimeCounterStartDelay"
    sub_00073780((int)DAT_0044CF04, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "AirTimeCounterPointsPerSecond"
    sub_00073780((int)DAT_0044CEEC, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "AirTimeMinAwardedPoints"
    sub_00073780((int)DAT_0044CEDC, 8, 0, 0, 0x120, 0, 0, 0, 0);   // "RockfordHUDName"
    sub_00073780((int)DAT_0044CEC0, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "RockfordMaxTriggerYawSpeed"
    sub_00073780((int)DAT_0044CE98, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "RockfordMinSpeedAlongInitialDirection"
    sub_00073780((int)DAT_0044CE80, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "RockfordPointsAwarded"
    sub_00073780((int)DAT_0044CE6C, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "Forward360HUDName"
    sub_00073780((int)DAT_0044CE4C, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "Forward360MaxTriggerYawSpeed"
    sub_00073780((int)DAT_0044CE24, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "Forward360MinSpeedAlongInitialDirection"
    sub_00073780((int)DAT_0044CE0C, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "Forward360PointsAwarded"
    sub_00073780((int)DAT_0044CDF8, 8, 0, 0, 0x150, 0, 0, 0, 0);   // "Reverse360HUDName"
    sub_00073780((int)DAT_0044CDD8, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "Reverse360MaxTriggerYawSpeed"
    sub_00073780((int)DAT_0044CDB0, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "Reverse360MinSpeedAlongInitialDirection"
    sub_00073780((int)DAT_0044CD98, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "Reverse360PointsAwarded"
}
