// verify: python portal/verify.py reports/to_submit/pc_005E11B0.cpp --va 0x005E11B0 --bin pc --match 'sub_005E11B0'
// bin: pc
// va: 0x005E11B0
// what: Registers 14 script fields (0x73780): oceanTemplate, tuningTemplate, DetailOpacity, DetailTextureScale, FoamMinHeight, FoamMaxHeight, FoamMaxOpacity, ... .
// how: twin
// unit: byte twin of xb 0x001C9DD0 (xb_001C9DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_005E11A0[];
extern "C" char DAT_007D8624[];
extern "C" char DAT_007D8638[];
extern "C" char DAT_007D864C[];
extern "C" char DAT_007D8658[];
extern "C" char DAT_007D8670[];
extern "C" char DAT_007D8684[];
extern "C" char DAT_007D869C[];
extern "C" char DAT_007D86B0[];
extern "C" char DAT_007D86C0[];
extern "C" char DAT_007D86D0[];
extern "C" char DAT_007D86E0[];
extern "C" char DAT_007D86F4[];
extern "C" char DAT_007D8704[];
extern "C" char DAT_007D8714[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005E11B0()
{
    sub_00495A00((int)DAT_007D8714, 8, 0, 0, 0xb4, 0, (int)sub_005E11A0, 0, 0);   // "oceanTemplate"
    sub_00495A00((int)DAT_007D8704, 8, 0, 0, 0xb8, 0, (int)sub_005E11A0, 0, 0);   // "tuningTemplate"
    sub_00495A00((int)DAT_007D86F4, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "DetailOpacity"
    sub_00495A00((int)DAT_007D86E0, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "DetailTextureScale"
    sub_00495A00((int)DAT_007D86D0, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "FoamMinHeight"
    sub_00495A00((int)DAT_007D86C0, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "FoamMaxHeight"
    sub_00495A00((int)DAT_007D86B0, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "FoamMaxOpacity"
    sub_00495A00((int)DAT_007D869C, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "ReflectionRedScale"
    sub_00495A00((int)DAT_007D8684, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "ReflectionGreenScale"
    sub_00495A00((int)DAT_007D8670, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "ReflectionBlueScale"
    sub_00495A00((int)DAT_007D8658, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "ReflectionAlphaScale"
    sub_00495A00((int)DAT_007D864C, 2, 0, 0, 0xf4, 0, 0, 0, 0);   // "RoomIndex"
    sub_00495A00((int)DAT_007D8638, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "SpecularHighlight"
    sub_00495A00((int)DAT_007D8624, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "SpecularBrightness"
}
