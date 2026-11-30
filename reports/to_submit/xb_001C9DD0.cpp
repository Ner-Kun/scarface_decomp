// verify: python portal/verify.py reports/to_submit/xb_001C9DD0.cpp --va 0x001C9DD0 --bin xb --match 'sub_001C9DD0'
// bin: xb
// va: 0x001C9DD0
// what: Registers 14 script fields (0x73780): oceanTemplate, tuningTemplate, DetailOpacity, DetailTextureScale, FoamMinHeight, FoamMaxHeight, FoamMaxOpacity, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C9DC0[];
extern "C" char DAT_004394C8[];
extern "C" char DAT_004394DC[];
extern "C" char DAT_004394F0[];
extern "C" char DAT_004394FC[];
extern "C" char DAT_00439514[];
extern "C" char DAT_00439528[];
extern "C" char DAT_00439540[];
extern "C" char DAT_00439554[];
extern "C" char DAT_00439564[];
extern "C" char DAT_00439574[];
extern "C" char DAT_00439584[];
extern "C" char DAT_00439598[];
extern "C" char DAT_004395A8[];
extern "C" char DAT_004395B8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001C9DD0()
{
    sub_00073780((int)DAT_004395B8, 8, 0, 0, 0xb4, 0, (int)sub_001C9DC0, 0, 0);   // "oceanTemplate"
    sub_00073780((int)DAT_004395A8, 8, 0, 0, 0xb8, 0, (int)sub_001C9DC0, 0, 0);   // "tuningTemplate"
    sub_00073780((int)DAT_00439598, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "DetailOpacity"
    sub_00073780((int)DAT_00439584, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "DetailTextureScale"
    sub_00073780((int)DAT_00439574, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "FoamMinHeight"
    sub_00073780((int)DAT_00439564, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "FoamMaxHeight"
    sub_00073780((int)DAT_00439554, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "FoamMaxOpacity"
    sub_00073780((int)DAT_00439540, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "ReflectionRedScale"
    sub_00073780((int)DAT_00439528, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "ReflectionGreenScale"
    sub_00073780((int)DAT_00439514, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "ReflectionBlueScale"
    sub_00073780((int)DAT_004394FC, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "ReflectionAlphaScale"
    sub_00073780((int)DAT_004394F0, 2, 0, 0, 0xf4, 0, 0, 0, 0);   // "RoomIndex"
    sub_00073780((int)DAT_004394DC, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "SpecularHighlight"
    sub_00073780((int)DAT_004394C8, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "SpecularBrightness"
}
