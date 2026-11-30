// verify: python portal/verify.py reports/to_submit/xb_0017AAC0.cpp --va 0x0017AAC0 --bin xb --match 'sub_0017AAC0'
// bin: xb
// va: 0x0017AAC0
// what: Registers 11 script fields (0x73780): EnemyKilledHealthBonus, PistolPosition, UziPosition, RiflePosition, SniperPosition, ShotgunPosition, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004316D4[];
extern "C" char DAT_004316E4[];
extern "C" char DAT_004316FC[];
extern "C" char DAT_0043170C[];
extern "C" char DAT_00431720[];
extern "C" char DAT_00431734[];
extern "C" char DAT_00431744[];
extern "C" char DAT_00431754[];
extern "C" char DAT_00431764[];
extern "C" char DAT_00431770[];
extern "C" char DAT_00431780[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0017AAC0()
{
    sub_00073780((int)DAT_00431780, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "EnemyKilledHealthBonus"
    sub_00073780((int)DAT_00431770, 0x13, 0, 0, 0x6c, 0, 0, 0, 0);   // "PistolPosition"
    sub_00073780((int)DAT_00431764, 0x13, 0, 0, 0x78, 0, 0, 0, 0);   // "UziPosition"
    sub_00073780((int)DAT_00431754, 0x13, 0, 0, 0x84, 0, 0, 0, 0);   // "RiflePosition"
    sub_00073780((int)DAT_00431744, 0x13, 0, 0, 0x90, 0, 0, 0, 0);   // "SniperPosition"
    sub_00073780((int)DAT_00431734, 0x13, 0, 0, 0x9c, 0, 0, 0, 0);   // "ShotgunPosition"
    sub_00073780((int)DAT_00431720, 0x13, 0, 0, 0xa8, 0, 0, 0, 0);   // "ChainsawPosition"
    sub_00073780((int)DAT_0043170C, 0x13, 0, 0, 0xb4, 0, 0, 0, 0);   // "ShoulderPosition"
    sub_00073780((int)DAT_004316FC, 0x13, 0, 0, 0xcc, 0, 0, 0, 0);   // "M240Position"
    sub_00073780((int)DAT_004316E4, 0x13, 0, 0, 0xc0, 0, 0, 0, 0);   // "GrenadeLauncherPosition"
    sub_00073780((int)DAT_004316D4, 2, 0, 0, 0xdc, 0, 0, 0, 0);   // "RageTimeStat"
}
