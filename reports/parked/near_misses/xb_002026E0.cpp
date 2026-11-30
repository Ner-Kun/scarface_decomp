// bin: xb
// va: 0x002026E0
// what: Registers 106 script fields (0x73780): MaxSpeed, Speed1, Speed2, MaxReverseSpeed, MaxLateralSpeed, LateralSpeed1, LateralSpeed2, MaxGroundSpeed, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00442D00[];
extern "C" char DAT_00442D14[];
extern "C" char DAT_00442D3C[];
extern "C" char DAT_00442D64[];
extern "C" char DAT_00442D84[];
extern "C" char DAT_00442DAC[];
extern "C" char DAT_00442DC4[];
extern "C" char DAT_00442DE0[];
extern "C" char DAT_00442DF8[];
extern "C" char DAT_00442E10[];
extern "C" char DAT_00442E24[];
extern "C" char DAT_00442E38[];
extern "C" char DAT_00442E50[];
extern "C" char DAT_00442E68[];
extern "C" char DAT_00442E80[];
extern "C" char DAT_00442E98[];
extern "C" char DAT_00442EC8[];
extern "C" char DAT_00442EF8[];
extern "C" char DAT_00442F24[];
extern "C" char DAT_00442F4C[];
extern "C" char DAT_00442F74[];
extern "C" char DAT_00442F9C[];
extern "C" char DAT_00442FC4[];
extern "C" char DAT_00442FEC[];
extern "C" char DAT_0044300C[];
extern "C" char DAT_0044302C[];
extern "C" char DAT_0044304C[];
extern "C" char DAT_00443068[];
extern "C" char DAT_00443090[];
extern "C" char DAT_004430BC[];
extern "C" char DAT_004430E0[];
extern "C" char DAT_00443100[];
extern "C" char DAT_00443120[];
extern "C" char DAT_00443140[];
extern "C" char DAT_00443158[];
extern "C" char DAT_00443170[];
extern "C" char DAT_00443194[];
extern "C" char DAT_004431B4[];
extern "C" char DAT_004431E8[];
extern "C" char DAT_0044321C[];
extern "C" char DAT_00443248[];
extern "C" char DAT_00443274[];
extern "C" char DAT_004432A0[];
extern "C" char DAT_004432C8[];
extern "C" char DAT_004432F4[];
extern "C" char DAT_00443320[];
extern "C" char DAT_00443344[];
extern "C" char DAT_00443368[];
extern "C" char DAT_0044338C[];
extern "C" char DAT_004433AC[];
extern "C" char DAT_004433D8[];
extern "C" char DAT_00443404[];
extern "C" char DAT_0044342C[];
extern "C" char DAT_00443450[];
extern "C" char DAT_00443474[];
extern "C" char DAT_00443498[];
extern "C" char DAT_004434B0[];
extern "C" char DAT_004434C8[];
extern "C" char DAT_004434E4[];
extern "C" char DAT_00443504[];
extern "C" char DAT_00443524[];
extern "C" char DAT_00443540[];
extern "C" char DAT_00443554[];
extern "C" char DAT_0044356C[];
extern "C" char DAT_00443588[];
extern "C" char DAT_0044359C[];
extern "C" char DAT_004435B0[];
extern "C" char DAT_004435C8[];
extern "C" char DAT_004435E0[];
extern "C" char DAT_004435F4[];
extern "C" char DAT_00443618[];
extern "C" char DAT_00443630[];
extern "C" char DAT_00443654[];
extern "C" char DAT_0044366C[];
extern "C" char DAT_00443680[];
extern "C" char DAT_00443694[];
extern "C" char DAT_004436A8[];
extern "C" char DAT_004436C0[];
extern "C" char DAT_004436D8[];
extern "C" char DAT_004436F4[];
extern "C" char DAT_00443710[];
extern "C" char DAT_0044372C[];
extern "C" char DAT_0044374C[];
extern "C" char DAT_0044376C[];
extern "C" char DAT_00443790[];
extern "C" char DAT_004437B4[];
extern "C" char DAT_004437D0[];
extern "C" char DAT_004437EC[];
extern "C" char DAT_00443800[];
extern "C" char DAT_0044381C[];
extern "C" char DAT_00443840[];
extern "C" char DAT_00443860[];
extern "C" char DAT_0044387C[];
extern "C" char DAT_00443898[];
extern "C" char DAT_004438AC[];
extern "C" char DAT_004438C0[];
extern "C" char DAT_004438E0[];
extern "C" char DAT_00443900[];
extern "C" char DAT_00443918[];
extern "C" char DAT_00443928[];
extern "C" char DAT_00443938[];
extern "C" char DAT_00443948[];
extern "C" char DAT_00443958[];
extern "C" char DAT_00443968[];
extern "C" char DAT_00443970[];
extern "C" char DAT_00443978[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002026E0()
{
    sub_00073780((int)DAT_00443978, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "MaxSpeed"
    sub_00073780((int)DAT_00443970, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "Speed1"
    sub_00073780((int)DAT_00443968, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "Speed2"
    sub_00073780((int)DAT_00443958, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "MaxReverseSpeed"
    sub_00073780((int)DAT_00443948, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "MaxLateralSpeed"
    sub_00073780((int)DAT_00443938, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "LateralSpeed1"
    sub_00073780((int)DAT_00443928, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "LateralSpeed2"
    sub_00073780((int)DAT_00443918, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "MaxGroundSpeed"
    sub_00073780((int)DAT_00443900, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "MaxLateralGroundSpeed"
    sub_00073780((int)DAT_004438E0, 2, 0, 0, 0xf4, 0, 0, 0, 0);   // "NumOceanWaveTrainsForBuoyancy"
    sub_00073780((int)DAT_004438C0, 4, 0, 0, 0xf8, 0, 0, 0, 0);   // "DistributeBuoyancyAmongContacts"
    sub_00073780((int)DAT_004438AC, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "DragFactorAtSpeed1"
    sub_00073780((int)DAT_00443898, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "DragFactorAtSpeed2"
    sub_00073780((int)DAT_0044387C, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "DragFactorNoThrustAtSpeed1"
    sub_00073780((int)DAT_00443860, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "DragFactorNoThrustAtSpeed2"
    sub_00073780((int)DAT_00443840, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "DragFactorNoThrustAtMaxSpeed"
    sub_00073780((int)DAT_0044381C, 6, 0, 0, 0x110, 0, 0, 0, 0);   // "DragFactorNoThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_00443800, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "LateralDragFactorAtSpeed1"
    sub_00073780((int)DAT_004437EC, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "MaxLateralDragScale"
    sub_00073780((int)DAT_004437D0, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "MaxLateralGroundDragScale"
    sub_00073780((int)DAT_004437B4, 6, 0, 0, 0x120, 0, 0, 0, 0);   // "InAirMaxHorizontalDragScale"
    sub_00073780((int)DAT_00443790, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "InAirHorizontalDragFactorAtSpeed1"
    sub_00073780((int)DAT_0044376C, 6, 0, 0, 0x128, 0, 0, 0, 0);   // "InAirHorizontalDragFactorAtSpeed2"
    sub_00073780((int)DAT_0044374C, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "InAirDragAddedGravityGoingUp"
    sub_00073780((int)DAT_0044372C, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "InAirDragAddedGravityGoingDown"
    sub_00073780((int)DAT_00443710, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "InAirDragMaxDownwardSpeed"
    sub_00073780((int)DAT_004436F4, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "GroundDragMinCompression"
    sub_00073780((int)DAT_004436D8, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "GroundDragMaxCompression"
    sub_00073780((int)DAT_004436C0, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "ThrottleIncreaseRate"
    sub_00073780((int)DAT_004436A8, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "ThrottleDecreaseRate"
    sub_00073780((int)DAT_00443694, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "AccelScaleAtRest"
    sub_00073780((int)DAT_00443680, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "AccelScaleAtSpeed1"
    sub_00073780((int)DAT_0044366C, 6, 0, 0, 0x158, 0, 0, 0, 0);   // "AccelScaleAtSpeed2"
    sub_00073780((int)DAT_00443654, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "AccelScaleAtMaxSpeed"
    sub_00073780((int)DAT_00443630, 6, 0, 0, 0x160, 0, 0, 0, 0);   // "ReverseAccelScaleMaxForwardSpeed"
    sub_00073780((int)DAT_00443618, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "ReverseAccelScaleAtRest"
    sub_00073780((int)DAT_004435F4, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "ReverseAccelScaleMaxReverseSpeed"
    sub_00073780((int)DAT_004435E0, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "AccelScaleOnGround"
    sub_00073780((int)DAT_004435C8, 6, 0, 0, 0x174, 0, 0, 0, 0);   // "VerticalAccelStartSpeed"
    sub_00073780((int)DAT_004435B0, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "FullVerticalAccelSpeed"
    sub_00073780((int)DAT_0044359C, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "PropellerClearance"
    sub_00073780((int)DAT_00443588, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "SkimStartSpeedKmh"
    sub_00073780((int)DAT_0044356C, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "SkimIntermediateSpeedKmh"
    sub_00073780((int)DAT_00443554, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "SkimScaleIntermediate"
    sub_00073780((int)DAT_00443540, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "SkimScaleMaxSpeed"
    sub_00073780((int)DAT_00443524, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "SkimStartLateralSpeedKmh"
    sub_00073780((int)DAT_00443504, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "SkimIntermediateLateralSpeedKmh"
    sub_00073780((int)DAT_004434E4, 6, 0, 0, 0x1b0, 0, 0, 0, 0);   // "SkimScaleIntermediateLateral"
    sub_00073780((int)DAT_004434C8, 6, 0, 0, 0x1b4, 0, 0, 0, 0);   // "SkimScaleMaxLateralSpeed"
    sub_00073780((int)DAT_004434B0, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "SteeringIncreaseRate"
    sub_00073780((int)DAT_00443498, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "SteeringDecreaseRate"
    sub_00073780((int)DAT_00443474, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtRest"
    sub_00073780((int)DAT_00443450, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtSpeed1"
    sub_00073780((int)DAT_0044342C, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtSpeed2"
    sub_00073780((int)DAT_00443404, 6, 0, 0, 0x1cc, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxSpeed"
    sub_00073780((int)DAT_004433D8, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_004433AC, 6, 0, 0, 0x1d4, 0, 0, 0, 0);   // "SteeringYawSpeedFullThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_0044338C, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtRest"
    sub_00073780((int)DAT_00443368, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtSpeed1"
    sub_00073780((int)DAT_00443344, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtSpeed2"
    sub_00073780((int)DAT_00443320, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxSpeed"
    sub_00073780((int)DAT_004432F4, 6, 0, 0, 0x1e8, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_004432C8, 6, 0, 0, 0x1ec, 0, 0, 0, 0);   // "SteeringYawSpeedNoThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_004432A0, 6, 0, 0, 0x1f0, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtRest"
    sub_00073780((int)DAT_00443274, 6, 0, 0, 0x1f4, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtSpeed1"
    sub_00073780((int)DAT_00443248, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtSpeed2"
    sub_00073780((int)DAT_0044321C, 6, 0, 0, 0x1fc, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxSpeed"
    sub_00073780((int)DAT_004431E8, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_004431B4, 6, 0, 0, 0x204, 0, 0, 0, 0);   // "SteeringYawSpeedFullReverseThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_00443194, 6, 0, 0, 0x208, 0, 0, 0, 0);   // "SteeringYawAddedAtLateralSpeed1"
    sub_00073780((int)DAT_00443170, 6, 0, 0, 0x20c, 0, 0, 0, 0);   // "SteeringYawAddedAtMaxLateralSpeed"
    sub_00073780((int)DAT_00443158, 6, 0, 0, 0x214, 0, 0, 0, 0);   // "SteeringYawAccelScale"
    sub_00073780((int)DAT_00443140, 6, 0, 0, 0x218, 0, 0, 0, 0);   // "SteeringYawBrakeScale"
    sub_00073780((int)DAT_00443120, 6, 0, 0, 0x21c, 0, 0, 0, 0);   // "SteeringForceFullThrustAtRest"
    sub_00073780((int)DAT_00443100, 6, 0, 0, 0x220, 0, 0, 0, 0);   // "SteeringForceFullThrustAtSpeed1"
    sub_00073780((int)DAT_004430E0, 6, 0, 0, 0x224, 0, 0, 0, 0);   // "SteeringForceFullThrustAtSpeed2"
    sub_00073780((int)DAT_004430BC, 6, 0, 0, 0x228, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxSpeed"
    sub_00073780((int)DAT_00443090, 6, 0, 0, 0x22c, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_00443068, 6, 0, 0, 0x230, 0, 0, 0, 0);   // "SteeringForceFullThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_0044304C, 6, 0, 0, 0x234, 0, 0, 0, 0);   // "SteeringForceNoThrustAtRest"
    sub_00073780((int)DAT_0044302C, 6, 0, 0, 0x238, 0, 0, 0, 0);   // "SteeringForceNoThrustAtSpeed1"
    sub_00073780((int)DAT_0044300C, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "SteeringForceNoThrustAtSpeed2"
    sub_00073780((int)DAT_00442FEC, 6, 0, 0, 0x240, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxSpeed"
    sub_00073780((int)DAT_00442FC4, 6, 0, 0, 0x244, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_00442F9C, 6, 0, 0, 0x248, 0, 0, 0, 0);   // "SteeringForceNoThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_00442F74, 6, 0, 0, 0x24c, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtRest"
    sub_00073780((int)DAT_00442F4C, 6, 0, 0, 0x250, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtSpeed1"
    sub_00073780((int)DAT_00442F24, 6, 0, 0, 0x254, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtSpeed2"
    sub_00073780((int)DAT_00442EF8, 6, 0, 0, 0x258, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxSpeed"
    sub_00073780((int)DAT_00442EC8, 6, 0, 0, 0x25c, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxReverseSpeed"
    sub_00073780((int)DAT_00442E98, 6, 0, 0, 0x260, 0, 0, 0, 0);   // "SteeringForceFullReverseThrustAtMaxGroundSpeed"
    sub_00073780((int)DAT_00442E80, 6, 0, 0, 0x268, 0, 0, 0, 0);   // "PitchFullThrustAtRest"
    sub_00073780((int)DAT_00442E68, 6, 0, 0, 0x26c, 0, 0, 0, 0);   // "PitchFullThrustSpeed1"
    sub_00073780((int)DAT_00442E50, 6, 0, 0, 0x270, 0, 0, 0, 0);   // "PitchFullThrustSpeed2"
    sub_00073780((int)DAT_00442E38, 6, 0, 0, 0x274, 0, 0, 0, 0);   // "PitchFullThrustMaxSpeed"
    sub_00073780((int)DAT_00442E24, 6, 0, 0, 0x278, 0, 0, 0, 0);   // "PitchNoThrustSpeed1"
    sub_00073780((int)DAT_00442E10, 6, 0, 0, 0x27c, 0, 0, 0, 0);   // "PitchNoThrustSpeed2"
    sub_00073780((int)DAT_00442DF8, 6, 0, 0, 0x280, 0, 0, 0, 0);   // "PitchNoThrustMaxSpeed"
    sub_00073780((int)DAT_00442DE0, 6, 0, 0, 0x284, 0, 0, 0, 0);   // "PitchFullReverseThrust"
    sub_00073780((int)DAT_00442DC4, 6, 0, 0, 0x2b0, 0, 0, 0, 0);   // "PitchScaleAtFullSteering"
    sub_00073780((int)DAT_00442DAC, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "InitialThrottleDuration"
    sub_00073780((int)DAT_00442D84, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "AccelScaleAddedDuringInitialThrottle"
    sub_00073780((int)DAT_00442D64, 6, 0, 0, 0x288, 0, 0, 0, 0);   // "PitchAddedDuringInitialThrottle"
    sub_00073780((int)DAT_00442D3C, 6, 0, 0, 0x210, 0, 0, 0, 0);   // "SteeringYawAddedDuringInitialThrottle"
    sub_00073780((int)DAT_00442D14, 6, 0, 0, 0x264, 0, 0, 0, 0);   // "SteeringForceAddedDuringInitialThrottle"
    sub_00073780((int)DAT_00442D00, 6, 0, 0, 0x2b4, 0, 0, 0, 0);   // "RollNoThrustAtRest"
}
