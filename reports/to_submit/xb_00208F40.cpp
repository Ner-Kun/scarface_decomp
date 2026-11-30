// verify: python portal/verify.py reports/to_submit/xb_00208F40.cpp --va 0x00208F40 --bin xb --match 'sub_00208F40'
// bin: xb
// va: 0x00208F40
// what: Registers 5 script fields (0x73780): MinimumParticleTriggerSpeedKmh, MediumParticleTriggerSpeedKmh, HighParticleTriggerSpeedKmh, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044828C[];
extern "C" char DAT_004482A4[];
extern "C" char DAT_004482C4[];
extern "C" char DAT_004482E0[];
extern "C" char DAT_00448300[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208F40()
{
    sub_00073780((int)DAT_00448300, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinimumParticleTriggerSpeedKmh"
    sub_00073780((int)DAT_004482E0, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MediumParticleTriggerSpeedKmh"
    sub_00073780((int)DAT_004482C4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "HighParticleTriggerSpeedKmh"
    sub_00073780((int)DAT_004482A4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ParticleEmissionToSpeedScale"
    sub_00073780((int)DAT_0044828C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "TriggerBufferDuration"
}
