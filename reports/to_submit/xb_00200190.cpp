// verify: python portal/verify.py reports/to_submit/xb_00200190.cpp --va 0x00200190 --bin xb --match 'sub_00200190'
// bin: xb
// va: 0x00200190
// what: Registers 12 script fields (0x73780): MinWaveLength, MaxWaveLength, AmplitudeRatio, WindDirectionMean, WindDirectionVariance, SpeedScaleFactor, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004414D4[];
extern "C" char DAT_004414E8[];
extern "C" char DAT_004414F8[];
extern "C" char DAT_00441510[];
extern "C" char DAT_00441524[];
extern "C" char DAT_0044153C[];
extern "C" char DAT_00441550[];
extern "C" char DAT_00441564[];
extern "C" char DAT_0044157C[];
extern "C" char DAT_00441590[];
extern "C" char DAT_004415A0[];
extern "C" char DAT_004415B0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00200190()
{
    sub_00073780((int)DAT_004415B0, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "MinWaveLength"
    sub_00073780((int)DAT_004415A0, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxWaveLength"
    sub_00073780((int)DAT_00441590, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "AmplitudeRatio"
    sub_00073780((int)DAT_0044157C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "WindDirectionMean"
    sub_00073780((int)DAT_00441564, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "WindDirectionVariance"
    sub_00073780((int)DAT_00441550, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "SpeedScaleFactor"
    sub_00073780((int)DAT_0044153C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "ReflectionRedScale"
    sub_00073780((int)DAT_00441524, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "ReflectionGreenScale"
    sub_00073780((int)DAT_00441510, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ReflectionBlueScale"
    sub_00073780((int)DAT_004414F8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "ReflectionAlphaScale"
    sub_00073780((int)DAT_004414E8, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "DetailOpacity"
    sub_00073780((int)DAT_004414D4, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "DetailTextureScale"
}
