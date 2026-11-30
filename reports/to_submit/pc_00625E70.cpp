// verify: python portal/verify.py reports/to_submit/pc_00625E70.cpp --va 0x00625E70 --bin pc --match 'sub_00625E70'
// bin: pc
// va: 0x00625E70
// what: Registers 12 script fields (0x73780): MinImpactSpeedKmh, MaxImpactSpeedKmh, CMToCollisionPointVerticalScale, CMToCollisionPointHorizontalScale, ... .
// how: twin
// unit: byte twin of xb 0x00209250 (xb_00209250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6428[];
extern "C" char DAT_007E6448[];
extern "C" char DAT_007E6468[];
extern "C" char DAT_007E6488[];
extern "C" char DAT_007E64A8[];
extern "C" char DAT_007E64CC[];
extern "C" char DAT_007E64F0[];
extern "C" char DAT_007E6510[];
extern "C" char DAT_007E6530[];
extern "C" char DAT_007E6554[];
extern "C" char DAT_007E6574[];
extern "C" char DAT_007E6588[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625E70()
{
    sub_00495A00((int)DAT_007E6588, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinImpactSpeedKmh"
    sub_00495A00((int)DAT_007E6574, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxImpactSpeedKmh"
    sub_00495A00((int)DAT_007E6554, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "CMToCollisionPointVerticalScale"
    sub_00495A00((int)DAT_007E6530, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "CMToCollisionPointHorizontalScale"
    sub_00495A00((int)DAT_007E6510, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "MinVerticalAngularImpulseScale"
    sub_00495A00((int)DAT_007E64F0, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MaxVerticalAngularImpulseScale"
    sub_00495A00((int)DAT_007E64CC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "MinHorizontalAngularImpulseScale"
    sub_00495A00((int)DAT_007E64A8, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "MaxHorizontalAngularImpulseScale"
    sub_00495A00((int)DAT_007E6488, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "MinVerticalLinearImpulseScale"
    sub_00495A00((int)DAT_007E6468, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "MaxVerticalLinearImpulseScale"
    sub_00495A00((int)DAT_007E6448, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "MinHorizontalLinearImpulseScale"
    sub_00495A00((int)DAT_007E6428, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "MaxHorizontalLinearImpulseScale"
}
