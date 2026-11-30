// verify: python portal/verify.py reports/to_submit/xb_0021CFD0.cpp --va 0x0021CFD0 --bin xb --match 'sub_0021CFD0'
// bin: xb
// va: 0x0021CFD0
// what: Registers 8 script fields (0x73780): StartNearWipeoutHUDName, ContinueNearWipeoutHUDName, MinWipeoutLateralSpeedFraction, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044D0A0[];
extern "C" char DAT_0044D0BC[];
extern "C" char DAT_0044D0E0[];
extern "C" char DAT_0044D100[];
extern "C" char DAT_0044D118[];
extern "C" char DAT_0044D138[];
extern "C" char DAT_0044D158[];
extern "C" char DAT_0044D174[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0021CFD0()
{
    sub_00073780((int)DAT_0044D174, 8, 0, 0, 0x174, 0, 0, 0, 0);   // "StartNearWipeoutHUDName"
    sub_00073780((int)DAT_0044D158, 8, 0, 0, 0x178, 0, 0, 0, 0);   // "ContinueNearWipeoutHUDName"
    sub_00073780((int)DAT_0044D138, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "MinWipeoutLateralSpeedFraction"
    sub_00073780((int)DAT_0044D118, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "MinWipeoutHeadingSpeedFraction"
    sub_00073780((int)DAT_0044D100, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "NearWipeoutStartPoints"
    sub_00073780((int)DAT_0044D0E0, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "NearWipeoutCounterStartDelay"
    sub_00073780((int)DAT_0044D0BC, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "NearWipeoutCounterPointsPerSecond"
    sub_00073780((int)DAT_0044D0A0, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "MinAwardedNearWipeoutPoints"
}
