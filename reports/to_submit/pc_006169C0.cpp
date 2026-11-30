// verify: python portal/verify.py reports/to_submit/pc_006169C0.cpp --va 0x006169C0 --bin pc --match 'sub_006169C0'
// bin: pc
// va: 0x006169C0
// what: Registers 27 script fields (0x73780): ModelInventory, ModelName, ShadowInventory, ShadowModelName, BloodPoolDecalName, SkeletonInventory, ... .
// how: twin
// unit: byte twin of xb 0x001FC2B0 (xb_001FC2B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DDFA0[];
extern "C" char DAT_007DDFB8[];
extern "C" char DAT_007DDFD4[];
extern "C" char DAT_007DDFF0[];
extern "C" char DAT_007DE00C[];
extern "C" char DAT_007DE028[];
extern "C" char DAT_007DE034[];
extern "C" char DAT_007DE040[];
extern "C" char DAT_007DE04C[];
extern "C" char DAT_007DE058[];
extern "C" char DAT_007DE068[];
extern "C" char DAT_007DE078[];
extern "C" char DAT_007DE094[];
extern "C" char DAT_007DE0AC[];
extern "C" char DAT_007DE0BC[];
extern "C" char DAT_007DE0CC[];
extern "C" char DAT_007DE0D8[];
extern "C" char DAT_007DE0E4[];
extern "C" char DAT_007DE0F4[];
extern "C" char DAT_007DE104[];
extern "C" char DAT_007DE114[];
extern "C" char DAT_007DE128[];
extern "C" char DAT_007DE13C[];
extern "C" char DAT_007DE150[];
extern "C" char DAT_007DE160[];
extern "C" char DAT_007DE170[];
extern "C" char DAT_007DE17C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006169C0()
{
    sub_00495A00((int)DAT_007DE17C, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "ModelInventory"
    sub_00495A00((int)DAT_007DE170, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "ModelName"
    sub_00495A00((int)DAT_007DE160, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "ShadowInventory"
    sub_00495A00((int)DAT_007DE150, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "ShadowModelName"
    sub_00495A00((int)DAT_007DE13C, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "BloodPoolDecalName"
    sub_00495A00((int)DAT_007DE128, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "SkeletonInventory"
    sub_00495A00((int)DAT_007DE114, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "AnimationInventory"
    sub_00495A00((int)DAT_007DE104, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "SkeletonName"
    sub_00495A00((int)DAT_007DE0F4, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "SkeletonScale"
    sub_00495A00((int)DAT_007DE0E4, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "CharacterType"
    sub_00495A00((int)DAT_007DE0D8, 8, 0, 0, 0x60, 0, 0, 0, 0);   // "FightBank"
    sub_00495A00((int)DAT_007DE0CC, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "SoundName"
    sub_00495A00((int)DAT_007DE0BC, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "TunablesName"
    sub_00495A00((int)DAT_007DE0AC, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "CollidableName"
    sub_00495A00((int)DAT_007DE094, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "CollisionBehaviourType"
    sub_00495A00((int)DAT_007DE078, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "CollisionObjectHierarchy"
    sub_00495A00((int)DAT_007DE068, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "SoundPoiName"
    sub_00495A00((int)DAT_007DE058, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "HeightAdjust"
    sub_00495A00((int)DAT_007DE04C, 4, 0, 0, 0x98, 0, 0, 0, 0);   // "IsFemale"
    sub_00495A00((int)DAT_007DE040, 4, 0, 0, 0x99, 0, 0, 0, 0);   // "IsArmour"
    sub_00495A00((int)DAT_007DE034, 4, 0, 0, 0x9b, 0, 0, 0, 0);   // "IsAcrobatic"
    sub_00495A00((int)DAT_007DE028, 4, 0, 0, 0x9a, 0, 0, 0, 0);   // "SoundIsBoss"
    sub_00495A00((int)DAT_007DE00C, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "AnimationDisplacementAdjust"
    sub_00495A00((int)DAT_007DDFF0, 0, 0, 0, 0xa1, 0, 0, 0, 0);   // "InsultTonyBelowReputation"
    sub_00495A00((int)DAT_007DDFD4, 0, 0, 0, 0xa2, 0, 0, 0, 0);   // "RecognizeTonyAtReputation"
    sub_00495A00((int)DAT_007DDFB8, 0, 0, 0, 0xa0, 0, 0, 0, 0);   // "SoundTonyCombatAttackCount"
    sub_00495A00((int)DAT_007DDFA0, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "OverrideStimulusTables"
}
