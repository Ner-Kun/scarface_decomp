// verify: python portal/verify.py reports/to_submit/pc_00625980.cpp --va 0x00625980 --bin pc --match 'sub_00625980'
// bin: pc
// va: 0x00625980
// what: Registers 16 script fields (0x73780): ExplosionRenderScale, ExplosionTemplate, WaterExplosionTemplate, DamageScaleProperties, ... .
// how: twin
// unit: byte twin of xb 0x00208D60 (xb_00208D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E600C[];
extern "C" char DAT_007E6020[];
extern "C" char DAT_007E6030[];
extern "C" char DAT_007E604C[];
extern "C" char DAT_007E6060[];
extern "C" char DAT_007E6074[];
extern "C" char DAT_007E608C[];
extern "C" char DAT_007E60A0[];
extern "C" char DAT_007E60BC[];
extern "C" char DAT_007E60D8[];
extern "C" char DAT_007E60F8[];
extern "C" char DAT_007E6110[];
extern "C" char DAT_007E612C[];
extern "C" char DAT_007E6144[];
extern "C" char DAT_007E615C[];
extern "C" char DAT_007E6170[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625980()
{
    sub_00495A00((int)DAT_007E6170, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "ExplosionRenderScale"
    sub_00495A00((int)DAT_007E615C, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "ExplosionTemplate"
    sub_00495A00((int)DAT_007E6144, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "WaterExplosionTemplate"
    sub_00495A00((int)DAT_007E612C, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "DamageScaleProperties"
    sub_00495A00((int)DAT_007E6110, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "CollisionResponseProperties"
    sub_00495A00((int)DAT_007E60F8, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "DamageEffectProperties"
    sub_00495A00((int)DAT_007E60D8, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "SlideEffectTriggerProperties"
    sub_00495A00((int)DAT_007E60BC, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "DamageFeedbackProperties"
    sub_00495A00((int)DAT_007E60A0, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "CollisionFeedbackProperties"
    sub_00495A00((int)DAT_007E608C, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "KamikazeProperties"
    sub_00495A00((int)DAT_007E6074, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "WaterSprayProperties"
    sub_00495A00((int)DAT_007E6060, 8, 0, 0, 0x90, 0, 0, 0, 0);   // "ExhaustProperties"
    sub_00495A00((int)DAT_007E604C, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "SinkingProperties"
    sub_00495A00((int)DAT_007E6030, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "DirtAccumulationProperties"
    sub_00495A00((int)DAT_007E6020, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "LightsTemplate"
    sub_00495A00((int)DAT_007E600C, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "InWaterProperties"
}
