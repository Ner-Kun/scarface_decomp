// verify: python portal/verify.py reports/to_submit/xb_002093A0.cpp --va 0x002093A0 --bin xb --match 'sub_002093A0'
// bin: xb
// va: 0x002093A0
// what: Registers 29 script fields (0x73780): MinSlopeForWall, WallWorldImpulseProperties, NonWallWorldImpulseProperties, NonWallSoftWorldImpulseProperties, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004486A0[];
extern "C" char DAT_004486C4[];
extern "C" char DAT_004486E8[];
extern "C" char DAT_00448708[];
extern "C" char DAT_00448724[];
extern "C" char DAT_00448748[];
extern "C" char DAT_00448764[];
extern "C" char DAT_00448780[];
extern "C" char DAT_004487A0[];
extern "C" char DAT_004487BC[];
extern "C" char DAT_004487D8[];
extern "C" char DAT_004487F4[];
extern "C" char DAT_00448810[];
extern "C" char DAT_00448828[];
extern "C" char DAT_00448840[];
extern "C" char DAT_0044886C[];
extern "C" char DAT_00448898[];
extern "C" char DAT_004488BC[];
extern "C" char DAT_004488DC[];
extern "C" char DAT_00448904[];
extern "C" char DAT_00448928[];
extern "C" char DAT_0044894C[];
extern "C" char DAT_00448974[];
extern "C" char DAT_00448998[];
extern "C" char DAT_004489BC[];
extern "C" char DAT_004489E0[];
extern "C" char DAT_00448A04[];
extern "C" char DAT_00448A24[];
extern "C" char DAT_00448A40[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002093A0()
{
    sub_00073780((int)DAT_00448A40, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinSlopeForWall"
    sub_00073780((int)DAT_00448A24, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "WallWorldImpulseProperties"
    sub_00073780((int)DAT_00448A04, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "NonWallWorldImpulseProperties"
    sub_00073780((int)DAT_004489E0, 8, 0, 0, 0xac, 0, 0, 0, 0);   // "NonWallSoftWorldImpulseProperties"
    sub_00073780((int)DAT_004489BC, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "HighImpactWorldImpulseProperties"
    sub_00073780((int)DAT_00448998, 8, 0, 0, 0xbc, 0, 0, 0, 0);   // "PlayerToTrafficImpulseProperties"
    sub_00073780((int)DAT_00448974, 8, 0, 0, 0xc4, 0, 0, 0, 0);   // "TrafficToPlayerImpulseProperties"
    sub_00073780((int)DAT_0044894C, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "PlayerAgainstMissionImpulseProperties"
    sub_00073780((int)DAT_00448928, 8, 0, 0, 0xd4, 0, 0, 0, 0);   // "MissionToTrafficImpulseProperties"
    sub_00073780((int)DAT_00448904, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "TrafficToMissionImpulseProperties"
    sub_00073780((int)DAT_004488DC, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "TrafficAgainstTrafficImpulseProperties"
    sub_00073780((int)DAT_004488BC, 8, 0, 0, 0xec, 0, 0, 0, 0);   // "PropToVehicleImpulseProperties"
    sub_00073780((int)DAT_00448898, 8, 0, 0, 0xf4, 0, 0, 0, 0);   // "CharacterToVehicleImpulseProperties"
    sub_00073780((int)DAT_0044886C, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "NormalToDestroyedVehicleImpulseProperties"
    sub_00073780((int)DAT_00448840, 8, 0, 0, 0x104, 0, 0, 0, 0);   // "DestroyedToNormalVehicleImpulseProperties"
    sub_00073780((int)DAT_00448828, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "WallWorldDamageScale"
    sub_00073780((int)DAT_00448810, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "NonWallWorldDamageScale"
    sub_00073780((int)DAT_004487F4, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "NonWallSoftWorldDamageScale"
    sub_00073780((int)DAT_004487D8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "HighImpactWorldDamageScale"
    sub_00073780((int)DAT_004487BC, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "PlayerToTrafficDamageScale"
    sub_00073780((int)DAT_004487A0, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "TrafficToPlayerDamageScale"
    sub_00073780((int)DAT_00448780, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "PlayerAgainstMissionDamageScale"
    sub_00073780((int)DAT_00448764, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "MissionToTrafficDamageScale"
    sub_00073780((int)DAT_00448748, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "TrafficToMissionDamageScale"
    sub_00073780((int)DAT_00448724, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "TrafficAgainstTrafficDamageScale"
    sub_00073780((int)DAT_00448708, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "PropToVehicleDamageScale"
    sub_00073780((int)DAT_004486E8, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "CharacterToVehicleDamageScale"
    sub_00073780((int)DAT_004486C4, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "NormalToDestroyedVehicleDamageScale"
    sub_00073780((int)DAT_004486A0, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "DestroyedToNormalVehicleDamageScale"
}
