// verify: python portal/verify.py reports/to_submit/xb_0021D0D0.cpp --va 0x0021D0D0 --bin xb --match 'sub_0021D0D0'
// bin: xb
// va: 0x0021D0D0
// what: Registers 18 script fields (0x73780): StartSlidingHUDName, ContinueSlidingHUDName, SlidingMinAngleOfIncidence, SlidingStartSpeed, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044D18C[];
extern "C" char DAT_0044D1AC[];
extern "C" char DAT_0044D1D4[];
extern "C" char DAT_0044D1F8[];
extern "C" char DAT_0044D214[];
extern "C" char DAT_0044D22C[];
extern "C" char DAT_0044D24C[];
extern "C" char DAT_0044D26C[];
extern "C" char DAT_0044D288[];
extern "C" char DAT_0044D2A0[];
extern "C" char DAT_0044D2C0[];
extern "C" char DAT_0044D2DC[];
extern "C" char DAT_0044D2F8[];
extern "C" char DAT_0044D30C[];
extern "C" char DAT_0044D324[];
extern "C" char DAT_0044D338[];
extern "C" char DAT_0044D354[];
extern "C" char DAT_0044D36C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0021D0D0()
{
    sub_00073780((int)DAT_0044D36C, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "StartSlidingHUDName"
    sub_00073780((int)DAT_0044D354, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "ContinueSlidingHUDName"
    sub_00073780((int)DAT_0044D338, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "SlidingMinAngleOfIncidence"
    sub_00073780((int)DAT_0044D324, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "SlidingStartSpeed"
    sub_00073780((int)DAT_0044D30C, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "StartMinHeadingSpeed"
    sub_00073780((int)DAT_0044D2F8, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "SlidingStartPoints"
    sub_00073780((int)DAT_0044D2DC, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "SlidingCounterStartDelay"
    sub_00073780((int)DAT_0044D2C0, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "SlidingCounterStartMinSpeed"
    sub_00073780((int)DAT_0044D2A0, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "SlidingCounterPointsPerSecond"
    sub_00073780((int)DAT_0044D288, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "MinAwardedSlidingPoints"
    sub_00073780((int)DAT_0044D26C, 8, 0, 0, 0x1b4, 0, 0, 0, 0);   // "StartOncomingDrivingHUDName"
    sub_00073780((int)DAT_0044D24C, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "ContinueOncomingDrivingHUDName"
    sub_00073780((int)DAT_0044D22C, 2, 0, 0, 0x1a8, 0, 0, 0, 0);   // "OncomingDrivingMinWheelsInLane"
    sub_00073780((int)DAT_0044D214, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "OncomingDrivingMinSpeed"
    sub_00073780((int)DAT_0044D1F8, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "OncomingDrivingStartPoints"
    sub_00073780((int)DAT_0044D1D4, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "OncomingDrivingCounterStartDelay"
    sub_00073780((int)DAT_0044D1AC, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "OncomingDrivingCounterPointsPerSecond"
    sub_00073780((int)DAT_0044D18C, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "MinAwardedOncomingDrivingPoints"
}
