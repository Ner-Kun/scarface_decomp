// verify: python portal/verify.py reports/to_submit/xb_001D2620.cpp --va 0x001D2620 --bin xb --match 'sub_001D2620'
// bin: xb
// va: 0x001D2620
// what: Registers 14 script fields (0x73780): TemplateName, FootPrintSize, BloodPoolMaxRadius, BloodPoolStepSize, BloodPoolAnimUpdateEveryNFrames, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043A578[];
extern "C" char DAT_0043A590[];
extern "C" char DAT_0043A59C[];
extern "C" char DAT_0043A5AC[];
extern "C" char DAT_0043A5BC[];
extern "C" char DAT_0043A5CC[];
extern "C" char DAT_0043A5E8[];
extern "C" char DAT_0043A604[];
extern "C" char DAT_0043A620[];
extern "C" char DAT_0043A638[];
extern "C" char DAT_0043A658[];
extern "C" char DAT_0043A66C[];
extern "C" char DAT_0043A680[];
extern "C" char DAT_0043A690[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D2620()
{
    sub_00073780((int)DAT_0043A690, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "TemplateName"
    sub_00073780((int)DAT_0043A680, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "FootPrintSize"
    sub_00073780((int)DAT_0043A66C, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "BloodPoolMaxRadius"
    sub_00073780((int)DAT_0043A658, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "BloodPoolStepSize"
    sub_00073780((int)DAT_0043A638, 2, 0, 0, 0xd8, 0, 0, 0, 0);   // "BloodPoolAnimUpdateEveryNFrames"
    sub_00073780((int)DAT_0043A620, 2, 0, 0, 0xb8, 0, 0, 0, 0);   // "MaxNumBloodFootSteps"
    sub_00073780((int)DAT_0043A604, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "LightShotParticleEffectSize"
    sub_00073780((int)DAT_0043A5E8, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "HeavyShotParticleEffectSize"
    sub_00073780((int)DAT_0043A5CC, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "HeadShotParticleEffectSize"
    sub_00073780((int)DAT_0043A5BC, 4, 0, 0, 0xcc, 0, 0, 0, 0);   // "DebugHeadShot"
    sub_00073780((int)DAT_0043A5AC, 4, 0, 0, 0xcd, 0, 0, 0, 0);   // "DebugHeavyShot"
    sub_00073780((int)DAT_0043A59C, 4, 0, 0, 0xce, 0, 0, 0, 0);   // "DebugLightShot"
    sub_00073780((int)DAT_0043A590, 4, 0, 0, 0xe0, 0, 0, 0, 0);   // "DebugEffect"
    sub_00073780((int)DAT_0043A578, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "DebugEffectTemplateName"
}
