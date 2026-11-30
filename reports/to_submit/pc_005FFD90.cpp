// verify: python portal/verify.py reports/to_submit/pc_005FFD90.cpp --va 0x005FFD90 --bin pc --match 'sub_005FFD90'
// bin: pc
// va: 0x005FFD90
// what: Registers 23 script fields (0x73780): timeOfDayMultiplier, spawnTemplateGroup, spawnTriggerObject, spawnName, spawnTemplate, spawnScriptClass, ... .
// how: twin
// unit: byte twin of xb 0x001E6850 (xb_001E6850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_00605700[];
extern "C" char sub_00605810[];
extern "C" char sub_00605840[];
extern "C" char sub_00605870[];
extern "C" char sub_00605890[];
extern "C" char sub_006058C0[];
extern "C" char sub_006058F0[];
extern "C" char sub_00605930[];
extern "C" char sub_00605960[];
extern "C" char sub_00605990[];
extern "C" char sub_00605760[];
extern "C" char sub_00605AB0[];
extern "C" char sub_00605AD0[];
extern "C" char DAT_007DBD38[];
extern "C" char DAT_007DBD4C[];
extern "C" char DAT_007DBD64[];
extern "C" char DAT_007DBD78[];
extern "C" char DAT_007DBD90[];
extern "C" char DAT_007DBDA0[];
extern "C" char DAT_007DBDC0[];
extern "C" char DAT_007DBDD0[];
extern "C" char DAT_007DBDE0[];
extern "C" char DAT_007DBDF8[];
extern "C" char DAT_007DBE08[];
extern "C" char DAT_007DBE18[];
extern "C" char DAT_007DBE30[];
extern "C" char DAT_007DBE3C[];
extern "C" char DAT_007DBE48[];
extern "C" char DAT_007DBE54[];
extern "C" char DAT_007DBE60[];
extern "C" char DAT_007DBE6C[];
extern "C" char DAT_007DBE80[];
extern "C" char DAT_007DBE90[];
extern "C" char DAT_007DBE9C[];
extern "C" char DAT_007DBEB0[];
extern "C" char DAT_007DBEC4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005FFD90()
{
    sub_00495A00((int)DAT_007DBEC4, 8, 0, 0, 0, 0, 0, (int)sub_00605760, 0);   // "timeOfDayMultiplier"
    sub_00495A00((int)DAT_007DBEB0, 8, 0, 0, 0, 0, 0, (int)sub_00605AB0, 0);   // "spawnTemplateGroup"
    sub_00495A00((int)DAT_007DBE9C, 8, 0, 0, 0, 0, 0, (int)sub_00605AD0, 0);   // "spawnTriggerObject"
    sub_00495A00((int)DAT_007DBE90, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "spawnName"
    sub_00495A00((int)DAT_007DBE80, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "spawnTemplate"
    sub_00495A00((int)DAT_007DBE6C, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00495A00((int)DAT_007DBE60, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "spawnClass"
    sub_00495A00((int)DAT_007DBE54, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "spawnTeam"
    sub_00495A00((int)DAT_007DBE48, 0, 0, 0, 0x90, 0, 0, 0, 0);   // "spawnIdle"
    sub_00495A00((int)DAT_007DBE3C, 0, 0, 0, 0x91, 0, 0, 0, 0);   // "spawnCombat"
    sub_00495A00((int)DAT_007DBE30, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "spawnWeapon"
    sub_00495A00((int)DAT_007DBE18, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "resourceLoadDistance"
    sub_00495A00((int)DAT_007DBE08, 6, 0, 0, 0, 0, 0, (int)sub_00605700, 0);   // "spawnDistance"
    sub_00495A00((int)DAT_007DBDF8, 8, 0, 0, 0xb8, 0, 0, 0, 0);   // "initialActivity"
    sub_00495A00((int)DAT_007DBDE0, 4, 0, 0, 0, 0, 0, (int)sub_00605810, 0);   // "useNearestAttractPoint"
    sub_00495A00((int)DAT_007DBDD0, 4, 0, 0, 0, 0, 0, (int)sub_00605840, 0);   // "isStaffMember"
    sub_00495A00((int)DAT_007DBDC0, 6, 0, 0, 0, 0, 0, (int)sub_00605870, 0);   // "maximumAPRange"
    sub_00495A00((int)DAT_007DBDA0, 4, 0, 0, 0, 0, 0, (int)sub_00605890, 0);   // "moveToAndUseNearestAttractPoint"
    sub_00495A00((int)DAT_007DBD90, 4, 0, 0, 0, 0, 0, (int)sub_006058C0, 0);   // "createShadows"
    sub_00495A00((int)DAT_007DBD78, 2, 0, 0, 0, 0, 0, (int)sub_006058F0, 0);   // "characterPaletteIndex"
    sub_00495A00((int)DAT_007DBD64, 4, 0, 0, 0, 0, 0, (int)sub_00605930, 0);   // "useDealerPriority"
    sub_00495A00((int)DAT_007DBD4C, 4, 0, 0, 0, 0, 0, (int)sub_00605960, 0);   // "checkOverLoadedWorld"
    sub_00495A00((int)DAT_007DBD38, 4, 0, 0, 0, 0, 0, (int)sub_00605990, 0);   // "deleteWhenCulled"
}
