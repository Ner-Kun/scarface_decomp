// verify: python portal/verify.py reports/to_submit/pc_00621CF0.cpp --va 0x00621CF0 --bin pc --match 'sub_00621CF0'
// bin: pc
// va: 0x00621CF0
// what: Registers 9 script fields (0x73780): Mass, CancelNonDiagonalInertia, InertiaScale, MaterialProperties, SimpleThrustProperties, ... .
// how: twin
// unit: byte twin of xb 0x00205D60 (xb_00205D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3B20[];
extern "C" char DAT_007E3B2C[];
extern "C" char DAT_007E3B34[];
extern "C" char DAT_007E3B50[];
extern "C" char DAT_007E3B6C[];
extern "C" char DAT_007E3B84[];
extern "C" char DAT_007E3B98[];
extern "C" char DAT_007E3BA8[];
extern "C" char DAT_007E3BC4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00621CF0()
{
    sub_00495A00((int)DAT_007E3BC4, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Mass"
    sub_00495A00((int)DAT_007E3BA8, 4, 0, 0, 0x44, 0, 0, 0, 0);   // "CancelNonDiagonalInertia"
    sub_00495A00((int)DAT_007E3B98, 0x13, 0, 0, 0x48, 0, 0, 0, 0);   // "InertiaScale"
    sub_00495A00((int)DAT_007E3B84, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "MaterialProperties"
    sub_00495A00((int)DAT_007E3B6C, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "SimpleThrustProperties"
    sub_00495A00((int)DAT_007E3B50, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "CollisionImpulseProperties"
    sub_00495A00((int)DAT_007E3B34, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "DestroyPhysicsProperties"
    sub_00495A00((int)DAT_007E3B2C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Gravity"
    sub_00495A00((int)DAT_007E3B20, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "TopSpeedKmh"
}
