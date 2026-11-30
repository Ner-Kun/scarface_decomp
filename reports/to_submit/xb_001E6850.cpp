// verify: python portal/verify.py reports/to_submit/xb_001E6850.cpp --va 0x001E6850 --bin xb --match 'sub_001E6850'
// bin: xb
// va: 0x001E6850
// what: Registers 23 script fields (0x73780): timeOfDayMultiplier, spawnTemplateGroup, spawnTriggerObject, spawnName, spawnTemplate, spawnScriptClass, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001EB1D0[];
extern "C" char sub_001EB310[];
extern "C" char sub_001EB340[];
extern "C" char sub_001EB370[];
extern "C" char sub_001EB390[];
extern "C" char sub_001EB3C0[];
extern "C" char sub_001EB3F0[];
extern "C" char sub_001EB430[];
extern "C" char sub_001EB470[];
extern "C" char sub_001EB4A0[];
extern "C" char sub_001EB610[];
extern "C" char sub_001EB640[];
extern "C" char sub_001EB660[];
extern "C" char DAT_0043C8D8[];
extern "C" char DAT_0043C8EC[];
extern "C" char DAT_0043C904[];
extern "C" char DAT_0043C918[];
extern "C" char DAT_0043C930[];
extern "C" char DAT_0043C940[];
extern "C" char DAT_0043C960[];
extern "C" char DAT_0043C970[];
extern "C" char DAT_0043C980[];
extern "C" char DAT_0043C998[];
extern "C" char DAT_0043C9A8[];
extern "C" char DAT_0043C9B8[];
extern "C" char DAT_0043C9D0[];
extern "C" char DAT_0043C9DC[];
extern "C" char DAT_0043C9E8[];
extern "C" char DAT_0043C9F4[];
extern "C" char DAT_0043CA00[];
extern "C" char DAT_0043CA0C[];
extern "C" char DAT_0043CA20[];
extern "C" char DAT_0043CA30[];
extern "C" char DAT_0043CA3C[];
extern "C" char DAT_0043CA50[];
extern "C" char DAT_0043CA64[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E6850()
{
    sub_00073780((int)DAT_0043CA64, 8, 0, 0, 0, 0, 0, (int)sub_001EB610, 0);   // "timeOfDayMultiplier"
    sub_00073780((int)DAT_0043CA50, 8, 0, 0, 0, 0, 0, (int)sub_001EB640, 0);   // "spawnTemplateGroup"
    sub_00073780((int)DAT_0043CA3C, 8, 0, 0, 0, 0, 0, (int)sub_001EB660, 0);   // "spawnTriggerObject"
    sub_00073780((int)DAT_0043CA30, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "spawnName"
    sub_00073780((int)DAT_0043CA20, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "spawnTemplate"
    sub_00073780((int)DAT_0043CA0C, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00073780((int)DAT_0043CA00, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "spawnClass"
    sub_00073780((int)DAT_0043C9F4, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "spawnTeam"
    sub_00073780((int)DAT_0043C9E8, 0, 0, 0, 0x90, 0, 0, 0, 0);   // "spawnIdle"
    sub_00073780((int)DAT_0043C9DC, 0, 0, 0, 0x91, 0, 0, 0, 0);   // "spawnCombat"
    sub_00073780((int)DAT_0043C9D0, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "spawnWeapon"
    sub_00073780((int)DAT_0043C9B8, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "resourceLoadDistance"
    sub_00073780((int)DAT_0043C9A8, 6, 0, 0, 0, 0, 0, (int)sub_001EB1D0, 0);   // "spawnDistance"
    sub_00073780((int)DAT_0043C998, 8, 0, 0, 0xb8, 0, 0, 0, 0);   // "initialActivity"
    sub_00073780((int)DAT_0043C980, 4, 0, 0, 0, 0, 0, (int)sub_001EB310, 0);   // "useNearestAttractPoint"
    sub_00073780((int)DAT_0043C970, 4, 0, 0, 0, 0, 0, (int)sub_001EB340, 0);   // "isStaffMember"
    sub_00073780((int)DAT_0043C960, 6, 0, 0, 0, 0, 0, (int)sub_001EB370, 0);   // "maximumAPRange"
    sub_00073780((int)DAT_0043C940, 4, 0, 0, 0, 0, 0, (int)sub_001EB390, 0);   // "moveToAndUseNearestAttractPoint"
    sub_00073780((int)DAT_0043C930, 4, 0, 0, 0, 0, 0, (int)sub_001EB3C0, 0);   // "createShadows"
    sub_00073780((int)DAT_0043C918, 2, 0, 0, 0, 0, 0, (int)sub_001EB3F0, 0);   // "characterPaletteIndex"
    sub_00073780((int)DAT_0043C904, 4, 0, 0, 0, 0, 0, (int)sub_001EB430, 0);   // "useDealerPriority"
    sub_00073780((int)DAT_0043C8EC, 4, 0, 0, 0, 0, 0, (int)sub_001EB470, 0);   // "checkOverLoadedWorld"
    sub_00073780((int)DAT_0043C8D8, 4, 0, 0, 0, 0, 0, (int)sub_001EB4A0, 0);   // "deleteWhenCulled"
}
