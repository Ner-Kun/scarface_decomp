// verify: python portal/verify.py reports/to_submit/xb_001FC2B0.cpp --va 0x001FC2B0 --bin xb --match 'sub_001FC2B0'
// bin: xb
// va: 0x001FC2B0
// what: Registers 27 script fields (0x73780): ModelInventory, ModelName, ShadowInventory, ShadowModelName, BloodPoolDecalName, SkeletonInventory, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043F19C[];
extern "C" char DAT_0043F1B4[];
extern "C" char DAT_0043F1D0[];
extern "C" char DAT_0043F1EC[];
extern "C" char DAT_0043F208[];
extern "C" char DAT_0043F224[];
extern "C" char DAT_0043F230[];
extern "C" char DAT_0043F23C[];
extern "C" char DAT_0043F248[];
extern "C" char DAT_0043F254[];
extern "C" char DAT_0043F264[];
extern "C" char DAT_0043F274[];
extern "C" char DAT_0043F290[];
extern "C" char DAT_0043F2A8[];
extern "C" char DAT_0043F2B8[];
extern "C" char DAT_0043F2C8[];
extern "C" char DAT_0043F2D4[];
extern "C" char DAT_0043F2E0[];
extern "C" char DAT_0043F2F0[];
extern "C" char DAT_0043F300[];
extern "C" char DAT_0043F310[];
extern "C" char DAT_0043F324[];
extern "C" char DAT_0043F338[];
extern "C" char DAT_0043F34C[];
extern "C" char DAT_0043F35C[];
extern "C" char DAT_0043F36C[];
extern "C" char DAT_0043F378[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FC2B0()
{
    sub_00073780((int)DAT_0043F378, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "ModelInventory"
    sub_00073780((int)DAT_0043F36C, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "ModelName"
    sub_00073780((int)DAT_0043F35C, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "ShadowInventory"
    sub_00073780((int)DAT_0043F34C, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "ShadowModelName"
    sub_00073780((int)DAT_0043F338, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "BloodPoolDecalName"
    sub_00073780((int)DAT_0043F324, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "SkeletonInventory"
    sub_00073780((int)DAT_0043F310, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "AnimationInventory"
    sub_00073780((int)DAT_0043F300, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "SkeletonName"
    sub_00073780((int)DAT_0043F2F0, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "SkeletonScale"
    sub_00073780((int)DAT_0043F2E0, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "CharacterType"
    sub_00073780((int)DAT_0043F2D4, 8, 0, 0, 0x60, 0, 0, 0, 0);   // "FightBank"
    sub_00073780((int)DAT_0043F2C8, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "SoundName"
    sub_00073780((int)DAT_0043F2B8, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "TunablesName"
    sub_00073780((int)DAT_0043F2A8, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "CollidableName"
    sub_00073780((int)DAT_0043F290, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "CollisionBehaviourType"
    sub_00073780((int)DAT_0043F274, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "CollisionObjectHierarchy"
    sub_00073780((int)DAT_0043F264, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "SoundPoiName"
    sub_00073780((int)DAT_0043F254, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "HeightAdjust"
    sub_00073780((int)DAT_0043F248, 4, 0, 0, 0x98, 0, 0, 0, 0);   // "IsFemale"
    sub_00073780((int)DAT_0043F23C, 4, 0, 0, 0x99, 0, 0, 0, 0);   // "IsArmour"
    sub_00073780((int)DAT_0043F230, 4, 0, 0, 0x9b, 0, 0, 0, 0);   // "IsAcrobatic"
    sub_00073780((int)DAT_0043F224, 4, 0, 0, 0x9a, 0, 0, 0, 0);   // "SoundIsBoss"
    sub_00073780((int)DAT_0043F208, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "AnimationDisplacementAdjust"
    sub_00073780((int)DAT_0043F1EC, 0, 0, 0, 0xa1, 0, 0, 0, 0);   // "InsultTonyBelowReputation"
    sub_00073780((int)DAT_0043F1D0, 0, 0, 0, 0xa2, 0, 0, 0, 0);   // "RecognizeTonyAtReputation"
    sub_00073780((int)DAT_0043F1B4, 0, 0, 0, 0xa0, 0, 0, 0, 0);   // "SoundTonyCombatAttackCount"
    sub_00073780((int)DAT_0043F19C, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "OverrideStimulusTables"
}
