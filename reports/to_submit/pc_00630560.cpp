// verify: python portal/verify.py reports/to_submit/pc_00630560.cpp --va 0x00630560 --bin pc --match 'sub_00630560'
// bin: pc
// va: 0x00630560
// what: Registers 17 script fields (0x73780): WeaponTemplateName, ModelStateProp, VisibilityStart, VisibilityEnd, SoundName, CollisionBehaviourType, ... .
// how: twin
// unit: byte twin of xb 0x00211D10 (xb_00211D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_006304D0[];
extern "C" char DAT_007E9780[];
extern "C" char DAT_007E9788[];
extern "C" char DAT_007E9798[];
extern "C" char DAT_007E97AC[];
extern "C" char DAT_007E97C0[];
extern "C" char DAT_007E97D4[];
extern "C" char DAT_007E97E4[];
extern "C" char DAT_007E97F8[];
extern "C" char DAT_007E980C[];
extern "C" char DAT_007E981C[];
extern "C" char DAT_007E982C[];
extern "C" char DAT_007E9834[];
extern "C" char DAT_007E9840[];
extern "C" char DAT_007E9858[];
extern "C" char DAT_007E9864[];
extern "C" char DAT_007E9874[];
extern "C" char DAT_007E9884[];
extern "C" char DAT_007E9894[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00630560()
{
    sub_00495A00((int)DAT_007E9894, 8, 0, 0, 0x148, 0, 0, 0, 0);   // "WeaponTemplateName"
    sub_00495A00((int)DAT_007E9884, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "ModelStateProp"
    sub_00495A00((int)DAT_007E9874, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "VisibilityStart"
    sub_00495A00((int)DAT_007E9864, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "VisibilityEnd"
    sub_00495A00((int)DAT_007E9858, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "SoundName"
    sub_00495A00((int)DAT_007E9840, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "CollisionBehaviourType"
    sub_00495A00((int)DAT_007E9834, 4, 0, 0, 0x6c, 0, 0, 0, 0);   // "HasPhysics"
    sub_00495A00((int)DAT_007E982C, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "Mass"
    sub_00495A00((int)DAT_007E981C, 8, 0, 0, 0x138, 0, 0, 0, 0);   // "PluginTemplates"
    sub_00495A00((int)DAT_007E980C, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "damage1Health"
    sub_00495A00((int)DAT_007E97F8, 8, 0, 0, 0x74, 0, (int)sub_006304D0, 0, 0);   // "damage1StateName"
    sub_00495A00((int)DAT_007E97E4, 9, 0, 0, 0x80, (int)DAT_007E9780, 0, 0, 0);   // "damage1Collision"
    sub_00495A00((int)DAT_007E97D4, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "damage2Health"
    sub_00495A00((int)DAT_007E97C0, 8, 0, 0, 0x88, 0, (int)sub_006304D0, 0, 0);   // "damage2StateName"
    sub_00495A00((int)DAT_007E97AC, 9, 0, 0, 0x94, (int)DAT_007E9780, 0, 0, 0);   // "damage2Collision"
    sub_00495A00((int)DAT_007E9798, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "ObjectScriptClass"
    sub_00495A00((int)DAT_007E9788, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "maxDamageValue"
}
