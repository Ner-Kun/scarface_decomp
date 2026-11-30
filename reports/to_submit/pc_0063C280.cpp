// verify: python portal/verify.py reports/to_submit/pc_0063C280.cpp --va 0x0063C280 --bin pc --match 'sub_0063C280'
// bin: pc
// va: 0x0063C280
// what: Registers 8 script fields (0x73780): StartNearWipeoutHUDName, ContinueNearWipeoutHUDName, MinWipeoutLateralSpeedFraction, ... .
// how: twin
// unit: byte twin of xb 0x0021CFD0 (xb_0021CFD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007EAB1C[];
extern "C" char DAT_007EAB38[];
extern "C" char DAT_007EAB5C[];
extern "C" char DAT_007EAB7C[];
extern "C" char DAT_007EAB94[];
extern "C" char DAT_007EABB4[];
extern "C" char DAT_007EABD4[];
extern "C" char DAT_007EABF0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0063C280()
{
    sub_00495A00((int)DAT_007EABF0, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "StartNearWipeoutHUDName"
    sub_00495A00((int)DAT_007EABD4, 8, 0, 0, 0x178, 0, 0, 0, 0);   // "ContinueNearWipeoutHUDName"
    sub_00495A00((int)DAT_007EABB4, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "MinWipeoutLateralSpeedFraction"
    sub_00495A00((int)DAT_007EAB94, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "MinWipeoutHeadingSpeedFraction"
    sub_00495A00((int)DAT_007EAB7C, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "NearWipeoutStartPoints"
    sub_00495A00((int)DAT_007EAB5C, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "NearWipeoutCounterStartDelay"
    sub_00495A00((int)DAT_007EAB38, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "NearWipeoutCounterPointsPerSecond"
    sub_00495A00((int)DAT_007EAB1C, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "MinAwardedNearWipeoutPoints"
}
