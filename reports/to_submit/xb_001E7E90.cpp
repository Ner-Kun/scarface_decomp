// verify: python portal/verify.py reports/to_submit/xb_001E7E90.cpp --va 0x001E7E90 --bin xb --match 'sub_001E7E90'
// bin: xb
// va: 0x001E7E90
// what: Registers 12 script fields (0x73780): spawnName, spawnScriptClass, spawnClass, spawnWeapon, spawnTeam, spawnIdle, spawnCombat, totalNumToSpawn, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001E5360[];
extern "C" char sub_001E5600[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043D6D8[];
extern "C" char DAT_0043D704[];
extern "C" char DAT_0043D714[];
extern "C" char DAT_0043D724[];
extern "C" char DAT_0043D73C[];
extern "C" char DAT_0043D74C[];
extern "C" char DAT_0043D754[];
extern "C" char DAT_0043D764[];
extern "C" char DAT_0043D770[];
extern "C" char DAT_0043D77C[];
extern "C" char DAT_0043D788[];
extern "C" char DAT_0043D794[];
extern "C" char DAT_0043D7A0[];
extern "C" char DAT_0043D7B4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

void __cdecl sub_001E7E90()
{
    sub_00073780((int)DAT_0043D7B4, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "spawnName"
    sub_00073780((int)DAT_0043D7A0, 8, 0, 0, 0xb8, 0, 0, 0, 0);   // "spawnScriptClass"
    sub_00073780((int)DAT_0043D794, 8, 0, 0, 0xbc, 0, 0, 0, 0);   // "spawnClass"
    sub_00073780((int)DAT_0043D788, 8, 0, 0, 0xc0, 0, 0, 0, 0);   // "spawnWeapon"
    sub_00073780((int)DAT_0043D77C, 8, 0, 0, 0xc4, 0, 0, 0, 0);   // "spawnTeam"
    sub_00073780((int)DAT_0043D770, 0, 0, 0, 0xc8, 0, 0, 0, 0);   // "spawnIdle"
    sub_00073780((int)DAT_0043D764, 0, 0, 0, 0xc9, 0, 0, 0, 0);   // "spawnCombat"
    sub_00073780((int)DAT_0043D754, 2, 0, 0, 0xb0, 0, 0, 0, 0);   // "totalNumToSpawn"
    sub_00073780((int)DAT_0043D74C, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "spread"
    sub_00073780((int)DAT_0043D73C, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "spawnDistance"
    sub_00073780((int)DAT_0043D724, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "resourceLoadDistance"
    sub_00073780((int)DAT_0043D714, 8, 0, 0, 0, 0, 0, (int)sub_001E5600, 0);   // "spawnTemplate"
    sub_002169F0((int)DAT_0043D6D8, (int)DAT_0043D704, (int)DAT_0039D520, (int)sub_001E5360, 2, 2, (int)DAT_0039D520);
}
