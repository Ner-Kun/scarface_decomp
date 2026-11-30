// verify: python portal/verify.py reports/to_submit/pc_005EB8F0.cpp --va 0x005EB8F0 --bin pc --match 'sub_005EB8F0'
// bin: pc
// va: 0x005EB8F0
// what: Registers 22 script fields (0x73780): rainTemplate, soundPoiTemplate, streaksOffset, splashesOffset, splashStartFactor, animateRainBias, rainBias, ... .
// how: twin
// unit: byte twin of xb 0x001D2BC0 (xb_001D2BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_005E11A0[];
extern "C" char DAT_007DA110[];
extern "C" char DAT_007DA124[];
extern "C" char DAT_007DA138[];
extern "C" char DAT_007DA154[];
extern "C" char DAT_007DA170[];
extern "C" char DAT_007DA188[];
extern "C" char DAT_007DA1A0[];
extern "C" char DAT_007DA1B8[];
extern "C" char DAT_007DA1CC[];
extern "C" char DAT_007DA1E0[];
extern "C" char DAT_007DA1F4[];
extern "C" char DAT_007DA210[];
extern "C" char DAT_007DA21C[];
extern "C" char DAT_007DA22C[];
extern "C" char DAT_007DA238[];
extern "C" char DAT_007DA244[];
extern "C" char DAT_007DA250[];
extern "C" char DAT_007DA260[];
extern "C" char DAT_007DA274[];
extern "C" char DAT_007DA284[];
extern "C" char DAT_007DA294[];
extern "C" char DAT_007DA2A8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005EB8F0()
{
    sub_00495A00((int)DAT_007DA2A8, 8, 0, 0, 0xb0, 0, (int)sub_005E11A0, 0, 0);   // "rainTemplate"
    sub_00495A00((int)DAT_007DA294, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "soundPoiTemplate"
    sub_00495A00((int)DAT_007DA284, 0x13, 0, 0, 0xfc, 0, 0, 0, 0);   // "streaksOffset"
    sub_00495A00((int)DAT_007DA274, 0x13, 0, 0, 0x108, 0, 0, 0, 0);   // "splashesOffset"
    sub_00495A00((int)DAT_007DA260, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "splashStartFactor"
    sub_00495A00((int)DAT_007DA250, 4, 0, 0, 0xc0, 0, 0, 0, 0);   // "animateRainBias"
    sub_00495A00((int)DAT_007DA244, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "rainBias"
    sub_00495A00((int)DAT_007DA238, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "rainBiasMin"
    sub_00495A00((int)DAT_007DA22C, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "rainBiasMax"
    sub_00495A00((int)DAT_007DA21C, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "rainDimFactor"
    sub_00495A00((int)DAT_007DA210, 4, 0, 0, 0xb8, 0, 0, 0, 0);   // "enableRain"
    sub_00495A00((int)DAT_007DA1F4, 4, 0, 0, 0xc2, 0, 0, 0, 0);   // "enableTransitionSimulate"
    sub_00495A00((int)DAT_007DA1E0, 4, 0, 0, 0xc1, 0, 0, 0, 0);   // "enableLightening"
    sub_00495A00((int)DAT_007DA1CC, 2, 0, 0, 0xe0, 0, 0, 0, 0);   // "lighteningGapMin"
    sub_00495A00((int)DAT_007DA1B8, 2, 0, 0, 0xe4, 0, 0, 0, 0);   // "lighteningGapMax"
    sub_00495A00((int)DAT_007DA1A0, 2, 0, 0, 0xd8, 0, 0, 0, 0);   // "lighteningPeakNumMin"
    sub_00495A00((int)DAT_007DA188, 2, 0, 0, 0xdc, 0, 0, 0, 0);   // "lighteningPeakNumMax"
    sub_00495A00((int)DAT_007DA170, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "lighteningBrightness"
    sub_00495A00((int)DAT_007DA154, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "lighteningBrightnessBiasMin"
    sub_00495A00((int)DAT_007DA138, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "lighteningBrightnessBiasMax"
    sub_00495A00((int)DAT_007DA124, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "lighteningRGBiasMin"
    sub_00495A00((int)DAT_007DA110, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "lighteningRGBiasMax"
}
