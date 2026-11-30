// verify: python portal/verify.py reports/to_submit/xb_00211D10.cpp --va 0x00211D10 --bin xb --match 'sub_00211D10'
// bin: xb
// va: 0x00211D10
// what: Registers 17 script fields (0x73780): WeaponTemplateName, ModelStateProp, VisibilityStart, VisibilityEnd, SoundName, CollisionBehaviourType, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_00211C80[];
extern "C" char DAT_0044BA98[];
extern "C" char DAT_0044BACC[];
extern "C" char DAT_0044BADC[];
extern "C" char DAT_0044BAF0[];
extern "C" char DAT_0044BB04[];
extern "C" char DAT_0044BB18[];
extern "C" char DAT_0044BB28[];
extern "C" char DAT_0044BB3C[];
extern "C" char DAT_0044BB50[];
extern "C" char DAT_0044BB60[];
extern "C" char DAT_0044BB70[];
extern "C" char DAT_0044BB78[];
extern "C" char DAT_0044BB84[];
extern "C" char DAT_0044BB9C[];
extern "C" char DAT_0044BBA8[];
extern "C" char DAT_0044BBB8[];
extern "C" char DAT_0044BBC8[];
extern "C" char DAT_0044BBD8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00211D10()
{
    sub_00073780((int)DAT_0044BBD8, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "WeaponTemplateName"
    sub_00073780((int)DAT_0044BBC8, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "ModelStateProp"
    sub_00073780((int)DAT_0044BBB8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "VisibilityStart"
    sub_00073780((int)DAT_0044BBA8, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "VisibilityEnd"
    sub_00073780((int)DAT_0044BB9C, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "SoundName"
    sub_00073780((int)DAT_0044BB84, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "CollisionBehaviourType"
    sub_00073780((int)DAT_0044BB78, 4, 0, 0, 0x6c, 0, 0, 0, 0);   // "HasPhysics"
    sub_00073780((int)DAT_0044BB70, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "Mass"
    sub_00073780((int)DAT_0044BB60, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "PluginTemplates"
    sub_00073780((int)DAT_0044BB50, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "damage1Health"
    sub_00073780((int)DAT_0044BB3C, 8, 0, 0, 0x74, 0, (int)sub_00211C80, 0, 0);   // "damage1StateName"
    sub_00073780((int)DAT_0044BB28, 9, 0, 0, 0x80, (int)DAT_0044BA98, 0, 0, 0);   // "damage1Collision"
    sub_00073780((int)DAT_0044BB18, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "damage2Health"
    sub_00073780((int)DAT_0044BB04, 8, 0, 0, 0x88, 0, (int)sub_00211C80, 0, 0);   // "damage2StateName"
    sub_00073780((int)DAT_0044BAF0, 9, 0, 0, 0x94, (int)DAT_0044BA98, 0, 0, 0);   // "damage2Collision"
    sub_00073780((int)DAT_0044BADC, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "ObjectScriptClass"
    sub_00073780((int)DAT_0044BACC, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "maxDamageValue"
}
