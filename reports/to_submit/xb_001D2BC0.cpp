// verify: python portal/verify.py reports/to_submit/xb_001D2BC0.cpp --va 0x001D2BC0 --bin xb --match 'sub_001D2BC0'
// bin: xb
// va: 0x001D2BC0
// what: Registers 22 script fields (0x73780): rainTemplate, soundPoiTemplate, streaksOffset, splashesOffset, splashStartFactor, animateRainBias, rainBias, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C9DC0[];
extern "C" char DAT_0043A98C[];
extern "C" char DAT_0043A9A0[];
extern "C" char DAT_0043A9B4[];
extern "C" char DAT_0043A9D0[];
extern "C" char DAT_0043A9EC[];
extern "C" char DAT_0043AA04[];
extern "C" char DAT_0043AA1C[];
extern "C" char DAT_0043AA34[];
extern "C" char DAT_0043AA48[];
extern "C" char DAT_0043AA5C[];
extern "C" char DAT_0043AA70[];
extern "C" char DAT_0043AA8C[];
extern "C" char DAT_0043AA98[];
extern "C" char DAT_0043AAA8[];
extern "C" char DAT_0043AAB4[];
extern "C" char DAT_0043AAC0[];
extern "C" char DAT_0043AACC[];
extern "C" char DAT_0043AADC[];
extern "C" char DAT_0043AAF0[];
extern "C" char DAT_0043AB00[];
extern "C" char DAT_0043AB10[];
extern "C" char DAT_0043AB24[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D2BC0()
{
    sub_00073780((int)DAT_0043AB24, 8, 0, 0, 0xb0, 0, (int)sub_001C9DC0, 0, 0);   // "rainTemplate"
    sub_00073780((int)DAT_0043AB10, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "soundPoiTemplate"
    sub_00073780((int)DAT_0043AB00, 0x13, 0, 0, 0xfc, 0, 0, 0, 0);   // "streaksOffset"
    sub_00073780((int)DAT_0043AAF0, 0x13, 0, 0, 0x108, 0, 0, 0, 0);   // "splashesOffset"
    sub_00073780((int)DAT_0043AADC, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "splashStartFactor"
    sub_00073780((int)DAT_0043AACC, 4, 0, 0, 0xc0, 0, 0, 0, 0);   // "animateRainBias"
    sub_00073780((int)DAT_0043AAC0, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "rainBias"
    sub_00073780((int)DAT_0043AAB4, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "rainBiasMin"
    sub_00073780((int)DAT_0043AAA8, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "rainBiasMax"
    sub_00073780((int)DAT_0043AA98, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "rainDimFactor"
    sub_00073780((int)DAT_0043AA8C, 4, 0, 0, 0xb8, 0, 0, 0, 0);   // "enableRain"
    sub_00073780((int)DAT_0043AA70, 4, 0, 0, 0xc2, 0, 0, 0, 0);   // "enableTransitionSimulate"
    sub_00073780((int)DAT_0043AA5C, 4, 0, 0, 0xc1, 0, 0, 0, 0);   // "enableLightening"
    sub_00073780((int)DAT_0043AA48, 2, 0, 0, 0xe0, 0, 0, 0, 0);   // "lighteningGapMin"
    sub_00073780((int)DAT_0043AA34, 2, 0, 0, 0xe4, 0, 0, 0, 0);   // "lighteningGapMax"
    sub_00073780((int)DAT_0043AA1C, 2, 0, 0, 0xd8, 0, 0, 0, 0);   // "lighteningPeakNumMin"
    sub_00073780((int)DAT_0043AA04, 2, 0, 0, 0xdc, 0, 0, 0, 0);   // "lighteningPeakNumMax"
    sub_00073780((int)DAT_0043A9EC, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "lighteningBrightness"
    sub_00073780((int)DAT_0043A9D0, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "lighteningBrightnessBiasMin"
    sub_00073780((int)DAT_0043A9B4, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "lighteningBrightnessBiasMax"
    sub_00073780((int)DAT_0043A9A0, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "lighteningRGBiasMin"
    sub_00073780((int)DAT_0043A98C, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "lighteningRGBiasMax"
}
