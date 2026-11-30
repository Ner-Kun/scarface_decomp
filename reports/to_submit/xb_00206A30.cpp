// verify: python portal/verify.py reports/to_submit/xb_00206A30.cpp --va 0x00206A30 --bin xb --match 'sub_00206A30'
// bin: xb
// va: 0x00206A30
// what: Registers 10 script fields (0x73780): maxDamageValue, percentDamageInterval, HeadOnDamageMinSpeed, HeadOnMinDamage, HeadOnDamageMaxSpeed, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00446030[];
extern "C" char DAT_00446048[];
extern "C" char DAT_00446060[];
extern "C" char DAT_00446078[];
extern "C" char DAT_00446090[];
extern "C" char DAT_004460A0[];
extern "C" char DAT_004460B8[];
extern "C" char DAT_004460C8[];
extern "C" char DAT_004460E0[];
extern "C" char DAT_004460F8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206A30()
{
    sub_00073780((int)DAT_004460F8, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "maxDamageValue"
    sub_00073780((int)DAT_004460E0, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "percentDamageInterval"
    sub_00073780((int)DAT_004460C8, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadOnDamageMinSpeed"
    sub_00073780((int)DAT_004460B8, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "HeadOnMinDamage"
    sub_00073780((int)DAT_004460A0, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "HeadOnDamageMaxSpeed"
    sub_00073780((int)DAT_00446090, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "HeadOnMaxDamage"
    sub_00073780((int)DAT_00446078, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SlidingDamageMinSpeed"
    sub_00073780((int)DAT_00446060, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "SlidingMinDamageRate"
    sub_00073780((int)DAT_00446048, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "SlidingDamageMaxSpeed"
    sub_00073780((int)DAT_00446030, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "SlidingMaxDamageRate"
}
