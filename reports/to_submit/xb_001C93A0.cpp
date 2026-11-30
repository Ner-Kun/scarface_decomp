// verify: python portal/verify.py reports/to_submit/xb_001C93A0.cpp --va 0x001C93A0 --bin xb --match 'sub_001C93A0'
// bin: xb
// va: 0x001C93A0
// what: Registers 81 script fields (0x73780): FogStart, FogEnd, FogColor_Red, FogColor_Green, FogColor_Blue, FogColor_Alpha, FogEnabled, FogClamp, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C8C10[];
extern "C" char sub_001C8C20[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_00438DC8[];
extern "C" char DAT_00438DDC[];
extern "C" char DAT_00438DEC[];
extern "C" char DAT_00438E00[];
extern "C" char DAT_00438E10[];
extern "C" char DAT_00438E20[];
extern "C" char DAT_00438E30[];
extern "C" char DAT_00438E40[];
extern "C" char DAT_00438E50[];
extern "C" char DAT_00438E64[];
extern "C" char DAT_00438E7C[];
extern "C" char DAT_00438E94[];
extern "C" char DAT_00438EAC[];
extern "C" char DAT_00438EC0[];
extern "C" char DAT_00438ED4[];
extern "C" char DAT_00438EE8[];
extern "C" char DAT_00438F00[];
extern "C" char DAT_00438F14[];
extern "C" char DAT_00438F28[];
extern "C" char DAT_00438F44[];
extern "C" char DAT_00438F60[];
extern "C" char DAT_00438F7C[];
extern "C" char DAT_00438F98[];
extern "C" char DAT_00438FB4[];
extern "C" char DAT_00438FD0[];
extern "C" char DAT_00438FE4[];
extern "C" char DAT_00438FF8[];
extern "C" char DAT_00439004[];
extern "C" char DAT_0043901C[];
extern "C" char DAT_00439030[];
extern "C" char DAT_00439048[];
extern "C" char DAT_00439060[];
extern "C" char DAT_00439078[];
extern "C" char DAT_00439088[];
extern "C" char DAT_00439098[];
extern "C" char DAT_004390A8[];
extern "C" char DAT_004390B8[];
extern "C" char DAT_004390C8[];
extern "C" char DAT_004390D8[];
extern "C" char DAT_004390E8[];
extern "C" char DAT_004390FC[];
extern "C" char DAT_00439108[];
extern "C" char DAT_00439118[];
extern "C" char DAT_00439128[];
extern "C" char DAT_00439138[];
extern "C" char DAT_0043914C[];
extern "C" char DAT_0043915C[];
extern "C" char DAT_0043916C[];
extern "C" char DAT_0043917C[];
extern "C" char DAT_0043918C[];
extern "C" char DAT_0043919C[];
extern "C" char DAT_004391AC[];
extern "C" char DAT_004391BC[];
extern "C" char DAT_004391D0[];
extern "C" char DAT_004391E4[];
extern "C" char DAT_004391F8[];
extern "C" char DAT_0043920C[];
extern "C" char DAT_0043921C[];
extern "C" char DAT_00439238[];
extern "C" char DAT_00439254[];
extern "C" char DAT_00439270[];
extern "C" char DAT_00439284[];
extern "C" char DAT_00439298[];
extern "C" char DAT_004392B0[];
extern "C" char DAT_004392C8[];
extern "C" char DAT_004392E0[];
extern "C" char DAT_004392F8[];
extern "C" char DAT_00439310[];
extern "C" char DAT_0043932C[];
extern "C" char DAT_00439348[];
extern "C" char DAT_00439360[];
extern "C" char DAT_00439374[];
extern "C" char DAT_00439380[];
extern "C" char DAT_00439390[];
extern "C" char DAT_004393A0[];
extern "C" char DAT_004393B0[];
extern "C" char DAT_004393C0[];
extern "C" char DAT_004393D0[];
extern "C" char DAT_004393DC[];
extern "C" char DAT_004393E8[];
extern "C" char DAT_004393F8[];
extern "C" char DAT_00439408[];
extern "C" char DAT_00439418[];
extern "C" char DAT_00439428[];
extern "C" char DAT_00439430[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

void __cdecl sub_001C93A0()
{
    sub_00073780((int)DAT_00439430, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "FogStart"
    sub_00073780((int)DAT_00439428, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "FogEnd"
    sub_00073780((int)DAT_00439418, 2, 0, 0, 0x38, 0, 0, 0, 0);   // "FogColor_Red"
    sub_00073780((int)DAT_00439408, 2, 0, 0, 0x3c, 0, 0, 0, 0);   // "FogColor_Green"
    sub_00073780((int)DAT_004393F8, 2, 0, 0, 0x40, 0, 0, 0, 0);   // "FogColor_Blue"
    sub_00073780((int)DAT_004393E8, 2, 0, 0, 0x44, 0, 0, 0, 0);   // "FogColor_Alpha"
    sub_00073780((int)DAT_004393DC, 4, 0, 0, 0x34, 0, 0, 0, 0);   // "FogEnabled"
    sub_00073780((int)DAT_004393D0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "FogClamp"
    sub_00073780((int)DAT_004393C0, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "DOFFocusDist"
    sub_00073780((int)DAT_004393B0, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "DOFPercentBlur"
    sub_00073780((int)DAT_004393A0, 2, 0, 0, 0x5c, 0, 0, 0, 0);   // "DOFColor_Red"
    sub_00073780((int)DAT_00439390, 2, 0, 0, 0x60, 0, 0, 0, 0);   // "DOFColor_Green"
    sub_00073780((int)DAT_00439380, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "DOFColor_Blue"
    sub_00073780((int)DAT_00439374, 4, 0, 0, 0x54, 0, 0, 0, 0);   // "DOFEnabled"
    sub_00073780((int)DAT_00439360, 4, 0, 0, 0x6c, 0, 0, 0, 0);   // "MotionBlurEnable"
    sub_00073780((int)DAT_00439348, 4, 0, 0, 0x6d, 0, 0, 0, 0);   // "MotionBlurDebugEnable"
    sub_00073780((int)DAT_0043932C, 2, 0, 0, 0x70, 0, 0, 0, 0);   // "MotionBlurRadialSubdivide"
    sub_00073780((int)DAT_00439310, 2, 0, 0, 0x74, 0, 0, 0, 0);   // "MotionBlurDepthSubdivide"
    sub_00073780((int)DAT_004392F8, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "MotionBlurAlphaCenter"
    sub_00073780((int)DAT_004392E0, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "MotionBlurAlphaInner"
    sub_00073780((int)DAT_004392C8, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "MotionBlurAlphaOuter"
    sub_00073780((int)DAT_004392B0, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "MotionBlurRadiusInner"
    sub_00073780((int)DAT_00439298, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "MotionBlurRadiusOuter"
    sub_00073780((int)DAT_00439284, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "MotionBlurZoomInner"
    sub_00073780((int)DAT_00439270, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "MotionBlurZoomOuter"
    sub_00073780((int)DAT_00439254, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "MotionBlurBrightnessCenter"
    sub_00073780((int)DAT_00439238, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "MotionBlurBrightnessInner"
    sub_00073780((int)DAT_0043921C, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "MotionBlurBrightnessOuter"
    sub_00073780((int)DAT_0043920C, 4, 0, 0, 0x114, 0, 0, 0, 0);   // "ColourFX_Enable"
    sub_00073780((int)DAT_004391F8, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "ColourFX_Saturation"
    sub_00073780((int)DAT_004391E4, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "ColourFX_Brightness"
    sub_00073780((int)DAT_004391D0, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "ColourFX_Contrast"
    sub_00073780((int)DAT_004391BC, 2, 0, 0, 0xac, 0, 0, 0, 0);   // "ColourFX_MidPoint"
    sub_00073780((int)DAT_004391AC, 2, 0, 0, 0xb0, 0, 0, 0, 0);   // "ColourFX_Tint_R"
    sub_00073780((int)DAT_0043919C, 2, 0, 0, 0xb4, 0, 0, 0, 0);   // "ColourFX_Tint_G"
    sub_00073780((int)DAT_0043918C, 2, 0, 0, 0xb8, 0, 0, 0, 0);   // "ColourFX_Tint_B"
    sub_00073780((int)DAT_0043917C, 4, 0, 0, 0x115, 0, 0, 0, 0);   // "Bloom_Enable"
    sub_00073780((int)DAT_0043916C, 2, 0, 0, 0xd0, 0, 0, 0, 0);   // "Bloom_Weights_R"
    sub_00073780((int)DAT_0043915C, 2, 0, 0, 0xd4, 0, 0, 0, 0);   // "Bloom_Weights_G"
    sub_00073780((int)DAT_0043914C, 2, 0, 0, 0xd8, 0, 0, 0, 0);   // "Bloom_Weights_B"
    sub_00073780((int)DAT_00439138, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "Bloom_Brightness"
    sub_00073780((int)DAT_00439128, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "Bloom_Contrast"
    sub_00073780((int)DAT_00439118, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "Bloom_MidPoint"
    sub_00073780((int)DAT_00439108, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "Bloom_Radius"
    sub_00073780((int)DAT_004390FC, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "Bloom_Value"
    sub_00073780((int)DAT_004390E8, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "Bloom_BackBuffer"
    sub_00073780((int)DAT_004390D8, 2, 0, 0, 0xe0, 0, 0, 0, 0);   // "Bloom_Tint_R"
    sub_00073780((int)DAT_004390C8, 2, 0, 0, 0xe4, 0, 0, 0, 0);   // "Bloom_Tint_G"
    sub_00073780((int)DAT_004390B8, 2, 0, 0, 0xe8, 0, 0, 0, 0);   // "Bloom_Tint_B"
    sub_00073780((int)DAT_004390A8, 2, 0, 0, 0xec, 0, 0, 0, 0);   // "ShadowColor_R"
    sub_00073780((int)DAT_00439098, 2, 0, 0, 0xf0, 0, 0, 0, 0);   // "ShadowColor_G"
    sub_00073780((int)DAT_00439088, 2, 0, 0, 0xf4, 0, 0, 0, 0);   // "ShadowColor_B"
    sub_00073780((int)DAT_00439078, 2, 0, 0, 0xf8, 0, 0, 0, 0);   // "ShadowColor_A"
    sub_00073780((int)DAT_00439060, 2, 0, 0, 0xfc, 0, 0, 0, 0);   // "RoadSepcularIntensity_R"
    sub_00073780((int)DAT_00439048, 2, 0, 0, 0x100, 0, 0, 0, 0);   // "RoadSepcularIntensity_G"
    sub_00073780((int)DAT_00439030, 2, 0, 0, 0x104, 0, 0, 0, 0);   // "RoadSepcularIntensity_B"
    sub_00073780((int)DAT_0043901C, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "RoadSepcularPower"
    sub_00073780((int)DAT_00439004, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "RoadSepcularIntensity"
    sub_00073780((int)DAT_00438FF8, 2, 0, 0, 0x110, 0, 0, 0, 0);   // "MipMapLevel"
    sub_00073780((int)DAT_00438FE4, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "LensFlareFadeLevel"
    sub_00073780((int)DAT_00438FD0, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "CbvLitBlendValue"
    sub_00073780((int)DAT_00438FB4, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "WindowReflectionIntensityR"
    sub_00073780((int)DAT_00438F98, 6, 0, 0, 0x128, 0, 0, 0, 0);   // "WindowReflectionIntensityG"
    sub_00073780((int)DAT_00438F7C, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "WindowReflectionIntensityB"
    sub_00073780((int)DAT_00438F60, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "WindowSpecularIntensityR"
    sub_00073780((int)DAT_00438F44, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "WindowSpecularIntensityG"
    sub_00073780((int)DAT_00438F28, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "WindowSpecularIntensityB"
    sub_00073780((int)DAT_00438F14, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "WindowSpecularPower"
    sub_00073780((int)DAT_00438F00, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "WindowTilingScaler"
    sub_00073780((int)DAT_00438EE8, 4, 0, 0, 0x120, 0, 0, 0, 0);   // "Window_EnableDebugMode"
    sub_00073780((int)DAT_00438ED4, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "PrelitLuminance_R"
    sub_00073780((int)DAT_00438EC0, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "PrelitLuminance_G"
    sub_00073780((int)DAT_00438EAC, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "PrelitLuminance_B"
    sub_00073780((int)DAT_00438E94, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "SFX_PrelitLuminance_R"
    sub_00073780((int)DAT_00438E7C, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "SFX_PrelitLuminance_G"
    sub_00073780((int)DAT_00438E64, 6, 0, 0, 0x158, 0, 0, 0, 0);   // "SFX_PrelitLuminance_B"
    sub_00073780((int)DAT_00438E50, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "WindDirectionAngle"
    sub_00073780((int)DAT_00438E40, 6, 0, 0, 0x160, 0, 0, 0, 0);   // "WindStrength"
    sub_00073780((int)DAT_00438E30, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "LODRedScaler"
    sub_00073780((int)DAT_00438E20, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "LODGreenScaler"
    sub_00073780((int)DAT_00438E10, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "LODBlueScaler"
    sub_002169F0((int)DAT_00438DEC, (int)DAT_00438E00, (int)DAT_0039D520, (int)sub_001C8C10, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_00438DC8, (int)DAT_00438DDC, (int)DAT_0039D520, (int)sub_001C8C20, 2, 2, (int)DAT_0039D520);
}
