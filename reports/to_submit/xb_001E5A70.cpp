// verify: python portal/verify.py reports/to_submit/xb_001E5A70.cpp --va 0x001E5A70 --bin xb --match 'sub_001E5A70'
// bin: xb
// va: 0x001E5A70
// what: Registers 8 script fields (0x73780): spawnName, spawnType, spawnScriptClass, respawnCount, respawnTime, mission, isEnabled, spawnPolicy.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001E3DD0[];
extern "C" char sub_001E45B0[];
extern "C" char sub_001E4640[];
extern "C" char sub_001E5950[];
extern "C" char sub_001E5990[];
extern "C" char sub_001E59B0[];
extern "C" char sub_001E59D0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043C1F0[];
extern "C" char DAT_0043C200[];
extern "C" char DAT_0043C20C[];
extern "C" char DAT_0043C21C[];
extern "C" char DAT_0043C228[];
extern "C" char DAT_0043C238[];
extern "C" char DAT_0043C248[];
extern "C" char DAT_0043C254[];
extern "C" char DAT_0043C260[];
extern "C" char DAT_0043C268[];
extern "C" char DAT_0043C274[];
extern "C" char DAT_0043C284[];
extern "C" char DAT_0043C298[];
extern "C" char DAT_0043C2A4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216C70(int, int, int, int, int, int, int);

void __cdecl sub_001E5A70()
{
    sub_00073780((int)DAT_0043C2A4, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "spawnName"
    sub_00073780((int)DAT_0043C298, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "spawnType"
    sub_00073780((int)DAT_0043C284, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00073780((int)DAT_0043C274, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "respawnCount"
    sub_00073780((int)DAT_0043C268, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "respawnTime"
    sub_00073780((int)DAT_0043C260, 8, 0, 0, 0, 0, 0, (int)sub_001E5950, 0);   // "mission"
    sub_00073780((int)DAT_0043C254, 8, 0, 0, 0, 0, 0, (int)sub_001E5990, (int)sub_001E59B0);   // "isEnabled"
    sub_00073780((int)DAT_0043C248, 8, 0, 0, 0, 0, 0, (int)sub_001E59D0, 0);   // "spawnPolicy"
    sub_002169F0((int)DAT_0043C228, (int)DAT_0043C238, (int)DAT_0039D520, (int)sub_001E4640, 2, 2, (int)DAT_0039D520);
    sub_00179320((int)DAT_0043C20C, (int)DAT_0043C21C, (int)DAT_0039D520, (int)sub_001E45B0, 3, 3, (int)DAT_0039D520);
    sub_00216C70((int)DAT_0043C1F0, (int)DAT_0043C200, (int)DAT_0039D520, (int)sub_001E3DD0, 2, 2, (int)DAT_0039D520);
}
