// verify: python portal/verify.py reports/to_submit/xb_00208D60.cpp --va 0x00208D60 --bin xb --match 'sub_00208D60'
// bin: xb
// va: 0x00208D60
// what: Registers 16 script fields (0x73780): ExplosionRenderScale, ExplosionTemplate, WaterExplosionTemplate, DamageScaleProperties, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00448110[];
extern "C" char DAT_00448124[];
extern "C" char DAT_00448134[];
extern "C" char DAT_00448150[];
extern "C" char DAT_00448164[];
extern "C" char DAT_00448178[];
extern "C" char DAT_00448190[];
extern "C" char DAT_004481A4[];
extern "C" char DAT_004481C0[];
extern "C" char DAT_004481DC[];
extern "C" char DAT_004481FC[];
extern "C" char DAT_00448214[];
extern "C" char DAT_00448230[];
extern "C" char DAT_00448248[];
extern "C" char DAT_00448260[];
extern "C" char DAT_00448274[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208D60()
{
    sub_00073780((int)DAT_00448274, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "ExplosionRenderScale"
    sub_00073780((int)DAT_00448260, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "ExplosionTemplate"
    sub_00073780((int)DAT_00448248, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "WaterExplosionTemplate"
    sub_00073780((int)DAT_00448230, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "DamageScaleProperties"
    sub_00073780((int)DAT_00448214, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "CollisionResponseProperties"
    sub_00073780((int)DAT_004481FC, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "DamageEffectProperties"
    sub_00073780((int)DAT_004481DC, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "SlideEffectTriggerProperties"
    sub_00073780((int)DAT_004481C0, 8, 0, 0, 0x80, 0, 0, 0, 0);   // "DamageFeedbackProperties"
    sub_00073780((int)DAT_004481A4, 8, 0, 0, 0x84, 0, 0, 0, 0);   // "CollisionFeedbackProperties"
    sub_00073780((int)DAT_00448190, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "KamikazeProperties"
    sub_00073780((int)DAT_00448178, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "WaterSprayProperties"
    sub_00073780((int)DAT_00448164, 8, 0, 0, 0x90, 0, 0, 0, 0);   // "ExhaustProperties"
    sub_00073780((int)DAT_00448150, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "SinkingProperties"
    sub_00073780((int)DAT_00448134, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "DirtAccumulationProperties"
    sub_00073780((int)DAT_00448124, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "LightsTemplate"
    sub_00073780((int)DAT_00448110, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "InWaterProperties"
}
