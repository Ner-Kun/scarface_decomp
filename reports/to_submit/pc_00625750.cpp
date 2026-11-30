// verify: python portal/verify.py reports/to_submit/pc_00625750.cpp --va 0x00625750 --bin pc --match 'sub_00625750'
// bin: pc
// va: 0x00625750
// what: Registers 19 script fields (0x73780): ArtTemplate, PlayerPhysicsTemplate, AIPhysicsTemplate, DamageProperties, CharacterEntryTemplate, ... .
// how: twin
// unit: byte twin of xb 0x00208B30 (xb_00208B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_0062D220[];
extern "C" char DAT_007E5E84[];
extern "C" char DAT_007E5E94[];
extern "C" char DAT_007E5EA0[];
extern "C" char DAT_007E5EB4[];
extern "C" char DAT_007E5EC0[];
extern "C" char DAT_007E5ED4[];
extern "C" char DAT_007E5EF0[];
extern "C" char DAT_007E5F08[];
extern "C" char DAT_007E5F20[];
extern "C" char DAT_007E5F3C[];
extern "C" char DAT_007E5F54[];
extern "C" char DAT_007E5F6C[];
extern "C" char DAT_007E5F80[];
extern "C" char DAT_007E5F94[];
extern "C" char DAT_007E5FA8[];
extern "C" char DAT_007E5FC0[];
extern "C" char DAT_007E5FD4[];
extern "C" char DAT_007E5FE8[];
extern "C" char DAT_007E6000[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625750()
{
    sub_00495A00((int)DAT_007E6000, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "ArtTemplate"
    sub_00495A00((int)DAT_007E5FE8, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "PlayerPhysicsTemplate"
    sub_00495A00((int)DAT_007E5FD4, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "AIPhysicsTemplate"
    sub_00495A00((int)DAT_007E5FC0, 8, 0, 0, 0x60, 0, 0, 0, 0);   // "DamageProperties"
    sub_00495A00((int)DAT_007E5FA8, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "CharacterEntryTemplate"
    sub_00495A00((int)DAT_007E5F94, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "CameraProperties1"
    sub_00495A00((int)DAT_007E5F80, 0x10, 0, 0, 0x6c, 0, 0, 0, 0);   // "CameraProperties2"
    sub_00495A00((int)DAT_007E5F6C, 0x10, 0, 0, 0x70, 0, 0, 0, 0);   // "CameraProperties3"
    sub_00495A00((int)DAT_007E5F54, 0x10, 0, 0, 0x74, 0, 0, 0, 0);   // "CameraPropertiesCombat"
    sub_00495A00((int)DAT_007E5F3C, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "TransmissionProperties"
    sub_00495A00((int)DAT_007E5F20, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "DamagePropagationProperties"
    sub_00495A00((int)DAT_007E5F08, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "ZoneDamageProperties"
    sub_00495A00((int)DAT_007E5EF0, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "EffectPropertiesName"
    sub_00495A00((int)DAT_007E5ED4, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "WaterSprayPropertiesName"
    sub_00495A00((int)DAT_007E5EC0, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "AITuneablesTemplate"
    sub_00495A00((int)DAT_007E5EB4, 4, 0, 0, 0xcc, 0, 0, 0, 0);   // "targetable"
    sub_00495A00((int)DAT_007E5EA0, 4, 0, 0, 0xcd, 0, 0, 0, 0);   // "CanShootFromVehicle"
    sub_00495A00((int)DAT_007E5E94, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "SoundName"
    sub_00495A00((int)DAT_007E5E84, 8, 0, 0, 0, 0, 0, (int)sub_0062D220, 0);   // "requiredDriver"
}
