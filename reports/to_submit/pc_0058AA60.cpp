// verify: python portal/verify.py reports/to_submit/pc_0058AA60.cpp --va 0x0058AA60 --bin pc --match 'sub_0058AA60'
// bin: pc
// va: 0x0058AA60
// what: Registers 11 script fields (0x73780): EnemyKilledHealthBonus, PistolPosition, UziPosition, RiflePosition, SniperPosition, ShotgunPosition, ... .
// how: twin
// unit: byte twin of xb 0x0017AAC0 (xb_0017AAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D1438[];
extern "C" char DAT_007D1448[];
extern "C" char DAT_007D1460[];
extern "C" char DAT_007D1470[];
extern "C" char DAT_007D1484[];
extern "C" char DAT_007D1498[];
extern "C" char DAT_007D14A8[];
extern "C" char DAT_007D14B8[];
extern "C" char DAT_007D14C8[];
extern "C" char DAT_007D14D4[];
extern "C" char DAT_007D14E4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0058AA60()
{
    sub_00495A00((int)DAT_007D14E4, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "EnemyKilledHealthBonus"
    sub_00495A00((int)DAT_007D14D4, 0x13, 0, 0, 0x6c, 0, 0, 0, 0);   // "PistolPosition"
    sub_00495A00((int)DAT_007D14C8, 0x13, 0, 0, 0x78, 0, 0, 0, 0);   // "UziPosition"
    sub_00495A00((int)DAT_007D14B8, 0x13, 0, 0, 0x84, 0, 0, 0, 0);   // "RiflePosition"
    sub_00495A00((int)DAT_007D14A8, 0x13, 0, 0, 0x90, 0, 0, 0, 0);   // "SniperPosition"
    sub_00495A00((int)DAT_007D1498, 0x13, 0, 0, 0x9c, 0, 0, 0, 0);   // "ShotgunPosition"
    sub_00495A00((int)DAT_007D1484, 0x13, 0, 0, 0xa8, 0, 0, 0, 0);   // "ChainsawPosition"
    sub_00495A00((int)DAT_007D1470, 0x13, 0, 0, 0xb4, 0, 0, 0, 0);   // "ShoulderPosition"
    sub_00495A00((int)DAT_007D1460, 0x13, 0, 0, 0xcc, 0, 0, 0, 0);   // "M240Position"
    sub_00495A00((int)DAT_007D1448, 0x13, 0, 0, 0xc0, 0, 0, 0, 0);   // "GrenadeLauncherPosition"
    sub_00495A00((int)DAT_007D1438, 2, 0, 0, 0xdc, 0, 0, 0, 0);   // "RageTimeStat"
}
