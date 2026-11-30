// verify: python portal/verify.py reports/to_submit/pc_00622DD0.cpp --va 0x00622DD0 --bin pc --match 'sub_00622DD0'
// bin: pc
// va: 0x00622DD0
// what: Registers 10 script fields (0x73780): maxDamageValue, percentDamageInterval, HeadOnDamageMinSpeed, HeadOnMinDamage, HeadOnDamageMaxSpeed, ... .
// how: twin
// unit: byte twin of xb 0x00206A30 (xb_00206A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E44D8[];
extern "C" char DAT_007E44F0[];
extern "C" char DAT_007E4508[];
extern "C" char DAT_007E4520[];
extern "C" char DAT_007E4538[];
extern "C" char DAT_007E4548[];
extern "C" char DAT_007E4560[];
extern "C" char DAT_007E4570[];
extern "C" char DAT_007E4588[];
extern "C" char DAT_007E45A0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622DD0()
{
    sub_00495A00((int)DAT_007E45A0, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "maxDamageValue"
    sub_00495A00((int)DAT_007E4588, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "percentDamageInterval"
    sub_00495A00((int)DAT_007E4570, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadOnDamageMinSpeed"
    sub_00495A00((int)DAT_007E4560, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "HeadOnMinDamage"
    sub_00495A00((int)DAT_007E4548, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "HeadOnDamageMaxSpeed"
    sub_00495A00((int)DAT_007E4538, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "HeadOnMaxDamage"
    sub_00495A00((int)DAT_007E4520, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SlidingDamageMinSpeed"
    sub_00495A00((int)DAT_007E4508, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "SlidingMinDamageRate"
    sub_00495A00((int)DAT_007E44F0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "SlidingDamageMaxSpeed"
    sub_00495A00((int)DAT_007E44D8, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "SlidingMaxDamageRate"
}
