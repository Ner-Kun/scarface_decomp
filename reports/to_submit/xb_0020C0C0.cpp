// verify: python portal/verify.py reports/to_submit/xb_0020C0C0.cpp --va 0x0020C0C0 --bin xb --match 'sub_0020C0C0'
// bin: xb
// va: 0x0020C0C0
// what: Registers 4 script fields (0x73780): flippedOverDamageRate, SkidEffectTriggerProperties, WheeledLightsTemplate, SuspensionFeedbackProperties.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044ADA8[];
extern "C" char DAT_0044ADC8[];
extern "C" char DAT_0044ADE0[];
extern "C" char DAT_0044ADFC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020C0C0()
{
    sub_00073780((int)DAT_0044ADFC, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "flippedOverDamageRate"
    sub_00073780((int)DAT_0044ADE0, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "SkidEffectTriggerProperties"
    sub_00073780((int)DAT_0044ADC8, 8, 0, 0, 0xec, 0, 0, 0, 0);   // "WheeledLightsTemplate"
    sub_00073780((int)DAT_0044ADA8, 8, 0, 0, 0xf4, 0, 0, 0, 0);   // "SuspensionFeedbackProperties"
}
