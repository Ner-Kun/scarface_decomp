// verify: python portal/verify.py reports/to_submit/xb_00205D60.cpp --va 0x00205D60 --bin xb --match 'sub_00205D60'
// bin: xb
// va: 0x00205D60
// what: Registers 9 script fields (0x73780): Mass, CancelNonDiagonalInertia, InertiaScale, MaterialProperties, SimpleThrustProperties, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445518[];
extern "C" char DAT_00445524[];
extern "C" char DAT_0044552C[];
extern "C" char DAT_00445548[];
extern "C" char DAT_00445564[];
extern "C" char DAT_0044557C[];
extern "C" char DAT_00445590[];
extern "C" char DAT_004455A0[];
extern "C" char DAT_004455BC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00205D60()
{
    sub_00073780((int)DAT_004455BC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Mass"
    sub_00073780((int)DAT_004455A0, 4, 0, 0, 0x44, 0, 0, 0, 0);   // "CancelNonDiagonalInertia"
    sub_00073780((int)DAT_00445590, 0x13, 0, 0, 0x48, 0, 0, 0, 0);   // "InertiaScale"
    sub_00073780((int)DAT_0044557C, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "MaterialProperties"
    sub_00073780((int)DAT_00445564, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "SimpleThrustProperties"
    sub_00073780((int)DAT_00445548, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "CollisionImpulseProperties"
    sub_00073780((int)DAT_0044552C, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "DestroyPhysicsProperties"
    sub_00073780((int)DAT_00445524, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Gravity"
    sub_00073780((int)DAT_00445518, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "TopSpeedKmh"
}
