// verify: python portal/verify.py reports/to_submit/xb_00208B30.cpp --va 0x00208B30 --bin xb --match 'sub_00208B30'
// bin: xb
// va: 0x00208B30
// what: Registers 19 script fields (0x73780): ArtTemplate, PlayerPhysicsTemplate, AIPhysicsTemplate, DamageProperties, CharacterEntryTemplate, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0020EDB0[];
extern "C" char DAT_00447F88[];
extern "C" char DAT_00447F98[];
extern "C" char DAT_00447FA4[];
extern "C" char DAT_00447FB8[];
extern "C" char DAT_00447FC4[];
extern "C" char DAT_00447FD8[];
extern "C" char DAT_00447FF4[];
extern "C" char DAT_0044800C[];
extern "C" char DAT_00448024[];
extern "C" char DAT_00448040[];
extern "C" char DAT_00448058[];
extern "C" char DAT_00448070[];
extern "C" char DAT_00448084[];
extern "C" char DAT_00448098[];
extern "C" char DAT_004480AC[];
extern "C" char DAT_004480C4[];
extern "C" char DAT_004480D8[];
extern "C" char DAT_004480EC[];
extern "C" char DAT_00448104[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208B30()
{
    sub_00073780((int)DAT_00448104, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "ArtTemplate"
    sub_00073780((int)DAT_004480EC, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "PlayerPhysicsTemplate"
    sub_00073780((int)DAT_004480D8, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "AIPhysicsTemplate"
    sub_00073780((int)DAT_004480C4, 8, 0, 0, 0x60, 0, 0, 0, 0);   // "DamageProperties"
    sub_00073780((int)DAT_004480AC, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "CharacterEntryTemplate"
    sub_00073780((int)DAT_00448098, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "CameraProperties1"
    sub_00073780((int)DAT_00448084, 0x10, 0, 0, 0x6c, 0, 0, 0, 0);   // "CameraProperties2"
    sub_00073780((int)DAT_00448070, 0x10, 0, 0, 0x70, 0, 0, 0, 0);   // "CameraProperties3"
    sub_00073780((int)DAT_00448058, 0x10, 0, 0, 0x74, 0, 0, 0, 0);   // "CameraPropertiesCombat"
    sub_00073780((int)DAT_00448040, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "TransmissionProperties"
    sub_00073780((int)DAT_00448024, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "DamagePropagationProperties"
    sub_00073780((int)DAT_0044800C, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "ZoneDamageProperties"
    sub_00073780((int)DAT_00447FF4, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "EffectPropertiesName"
    sub_00073780((int)DAT_00447FD8, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "WaterSprayPropertiesName"
    sub_00073780((int)DAT_00447FC4, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "AITuneablesTemplate"
    sub_00073780((int)DAT_00447FB8, 4, 0, 0, 0xcc, 0, 0, 0, 0);   // "targetable"
    sub_00073780((int)DAT_00447FA4, 4, 0, 0, 0xcd, 0, 0, 0, 0);   // "CanShootFromVehicle"
    sub_00073780((int)DAT_00447F98, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "SoundName"
    sub_00073780((int)DAT_00447F88, 8, 0, 0, 0, 0, 0, (int)sub_0020EDB0, 0);   // "requiredDriver"
}
