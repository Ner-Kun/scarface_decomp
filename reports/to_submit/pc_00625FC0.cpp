// verify: python portal/verify.py reports/to_submit/pc_00625FC0.cpp --va 0x00625FC0 --bin pc --match 'sub_00625FC0'
// bin: pc
// va: 0x00625FC0
// what: Registers 29 script fields (0x73780): MinSlopeForWall, WallWorldImpulseProperties, NonWallWorldImpulseProperties, NonWallSoftWorldImpulseProperties, ... .
// how: twin
// unit: byte twin of xb 0x002093A0 (xb_002093A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E659C[];
extern "C" char DAT_007E65C0[];
extern "C" char DAT_007E65E4[];
extern "C" char DAT_007E6604[];
extern "C" char DAT_007E6620[];
extern "C" char DAT_007E6644[];
extern "C" char DAT_007E6660[];
extern "C" char DAT_007E667C[];
extern "C" char DAT_007E669C[];
extern "C" char DAT_007E66B8[];
extern "C" char DAT_007E66D4[];
extern "C" char DAT_007E66F0[];
extern "C" char DAT_007E670C[];
extern "C" char DAT_007E6724[];
extern "C" char DAT_007E673C[];
extern "C" char DAT_007E6768[];
extern "C" char DAT_007E6794[];
extern "C" char DAT_007E67B8[];
extern "C" char DAT_007E67D8[];
extern "C" char DAT_007E6800[];
extern "C" char DAT_007E6824[];
extern "C" char DAT_007E6848[];
extern "C" char DAT_007E6870[];
extern "C" char DAT_007E6894[];
extern "C" char DAT_007E68B8[];
extern "C" char DAT_007E68DC[];
extern "C" char DAT_007E6900[];
extern "C" char DAT_007E6920[];
extern "C" char DAT_007E693C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625FC0()
{
    sub_00495A00((int)DAT_007E693C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinSlopeForWall"
    sub_00495A00((int)DAT_007E6920, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "WallWorldImpulseProperties"
    sub_00495A00((int)DAT_007E6900, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "NonWallWorldImpulseProperties"
    sub_00495A00((int)DAT_007E68DC, 8, 0, 0, 0xac, 0, 0, 0, 0);   // "NonWallSoftWorldImpulseProperties"
    sub_00495A00((int)DAT_007E68B8, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "HighImpactWorldImpulseProperties"
    sub_00495A00((int)DAT_007E6894, 8, 0, 0, 0xbc, 0, 0, 0, 0);   // "PlayerToTrafficImpulseProperties"
    sub_00495A00((int)DAT_007E6870, 8, 0, 0, 0xc4, 0, 0, 0, 0);   // "TrafficToPlayerImpulseProperties"
    sub_00495A00((int)DAT_007E6848, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "PlayerAgainstMissionImpulseProperties"
    sub_00495A00((int)DAT_007E6824, 8, 0, 0, 0xd4, 0, 0, 0, 0);   // "MissionToTrafficImpulseProperties"
    sub_00495A00((int)DAT_007E6800, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "TrafficToMissionImpulseProperties"
    sub_00495A00((int)DAT_007E67D8, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "TrafficAgainstTrafficImpulseProperties"
    sub_00495A00((int)DAT_007E67B8, 8, 0, 0, 0xec, 0, 0, 0, 0);   // "PropToVehicleImpulseProperties"
    sub_00495A00((int)DAT_007E6794, 8, 0, 0, 0xf4, 0, 0, 0, 0);   // "CharacterToVehicleImpulseProperties"
    sub_00495A00((int)DAT_007E6768, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "NormalToDestroyedVehicleImpulseProperties"
    sub_00495A00((int)DAT_007E673C, 8, 0, 0, 0x104, 0, 0, 0, 0);   // "DestroyedToNormalVehicleImpulseProperties"
    sub_00495A00((int)DAT_007E6724, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "WallWorldDamageScale"
    sub_00495A00((int)DAT_007E670C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "NonWallWorldDamageScale"
    sub_00495A00((int)DAT_007E66F0, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "NonWallSoftWorldDamageScale"
    sub_00495A00((int)DAT_007E66D4, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "HighImpactWorldDamageScale"
    sub_00495A00((int)DAT_007E66B8, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "PlayerToTrafficDamageScale"
    sub_00495A00((int)DAT_007E669C, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "TrafficToPlayerDamageScale"
    sub_00495A00((int)DAT_007E667C, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "PlayerAgainstMissionDamageScale"
    sub_00495A00((int)DAT_007E6660, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "MissionToTrafficDamageScale"
    sub_00495A00((int)DAT_007E6644, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "TrafficToMissionDamageScale"
    sub_00495A00((int)DAT_007E6620, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "TrafficAgainstTrafficDamageScale"
    sub_00495A00((int)DAT_007E6604, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "PropToVehicleDamageScale"
    sub_00495A00((int)DAT_007E65E4, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "CharacterToVehicleDamageScale"
    sub_00495A00((int)DAT_007E65C0, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "NormalToDestroyedVehicleDamageScale"
    sub_00495A00((int)DAT_007E659C, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "DestroyedToNormalVehicleDamageScale"
}
