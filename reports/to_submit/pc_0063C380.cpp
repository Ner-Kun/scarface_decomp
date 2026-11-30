// verify: python portal/verify.py reports/to_submit/pc_0063C380.cpp --va 0x0063C380 --bin pc --match 'sub_0063C380'
// bin: pc
// va: 0x0063C380
// what: Registers 18 script fields (0x73780): StartSlidingHUDName, ContinueSlidingHUDName, SlidingMinAngleOfIncidence, SlidingStartSpeed, ... .
// how: twin
// unit: byte twin of xb 0x0021D0D0 (xb_0021D0D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007EAC08[];
extern "C" char DAT_007EAC28[];
extern "C" char DAT_007EAC50[];
extern "C" char DAT_007EAC74[];
extern "C" char DAT_007EAC90[];
extern "C" char DAT_007EACA8[];
extern "C" char DAT_007EACC8[];
extern "C" char DAT_007EACE8[];
extern "C" char DAT_007EAD04[];
extern "C" char DAT_007EAD1C[];
extern "C" char DAT_007EAD3C[];
extern "C" char DAT_007EAD58[];
extern "C" char DAT_007EAD74[];
extern "C" char DAT_007EAD88[];
extern "C" char DAT_007EADA0[];
extern "C" char DAT_007EADB4[];
extern "C" char DAT_007EADD0[];
extern "C" char DAT_007EADE8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0063C380()
{
    sub_00495A00((int)DAT_007EADE8, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "StartSlidingHUDName"
    sub_00495A00((int)DAT_007EADD0, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "ContinueSlidingHUDName"
    sub_00495A00((int)DAT_007EADB4, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "SlidingMinAngleOfIncidence"
    sub_00495A00((int)DAT_007EADA0, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "SlidingStartSpeed"
    sub_00495A00((int)DAT_007EAD88, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "StartMinHeadingSpeed"
    sub_00495A00((int)DAT_007EAD74, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "SlidingStartPoints"
    sub_00495A00((int)DAT_007EAD58, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "SlidingCounterStartDelay"
    sub_00495A00((int)DAT_007EAD3C, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "SlidingCounterStartMinSpeed"
    sub_00495A00((int)DAT_007EAD1C, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "SlidingCounterPointsPerSecond"
    sub_00495A00((int)DAT_007EAD04, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "MinAwardedSlidingPoints"
    sub_00495A00((int)DAT_007EACE8, 8, 0, 0, 0x1b4, 0, 0, 0, 0);   // "StartOncomingDrivingHUDName"
    sub_00495A00((int)DAT_007EACC8, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "ContinueOncomingDrivingHUDName"
    sub_00495A00((int)DAT_007EACA8, 2, 0, 0, 0x1a8, 0, 0, 0, 0);   // "OncomingDrivingMinWheelsInLane"
    sub_00495A00((int)DAT_007EAC90, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "OncomingDrivingMinSpeed"
    sub_00495A00((int)DAT_007EAC74, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "OncomingDrivingStartPoints"
    sub_00495A00((int)DAT_007EAC50, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "OncomingDrivingCounterStartDelay"
    sub_00495A00((int)DAT_007EAC28, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "OncomingDrivingCounterPointsPerSecond"
    sub_00495A00((int)DAT_007EAC08, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "MinAwardedOncomingDrivingPoints"
}
