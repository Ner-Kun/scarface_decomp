// verify: python portal/verify.py reports/to_submit/xb_002076E0.cpp --va 0x002076E0 --bin xb --match 'sub_002076E0'
// bin: xb
// va: 0x002076E0
// what: Registers 87 script fields (0x73780): GenericADestroyEffect, GenericBDestroyEffect, GenericCDestroyEffect, GenericDDestroyEffect, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004469D8[];
extern "C" char DAT_004469F4[];
extern "C" char DAT_00446A14[];
extern "C" char DAT_00446A34[];
extern "C" char DAT_00446A54[];
extern "C" char DAT_00446A74[];
extern "C" char DAT_00446A94[];
extern "C" char DAT_00446AB4[];
extern "C" char DAT_00446AD0[];
extern "C" char DAT_00446AEC[];
extern "C" char DAT_00446B08[];
extern "C" char DAT_00446B24[];
extern "C" char DAT_00446B44[];
extern "C" char DAT_00446B64[];
extern "C" char DAT_00446B84[];
extern "C" char DAT_00446BA4[];
extern "C" char DAT_00446BC4[];
extern "C" char DAT_00446BE4[];
extern "C" char DAT_00446C04[];
extern "C" char DAT_00446C24[];
extern "C" char DAT_00446C44[];
extern "C" char DAT_00446C64[];
extern "C" char DAT_00446C84[];
extern "C" char DAT_00446CA4[];
extern "C" char DAT_00446CC4[];
extern "C" char DAT_00446CE4[];
extern "C" char DAT_00446D04[];
extern "C" char DAT_00446D24[];
extern "C" char DAT_00446D44[];
extern "C" char DAT_00446D64[];
extern "C" char DAT_00446D78[];
extern "C" char DAT_00446D90[];
extern "C" char DAT_00446DA8[];
extern "C" char DAT_00446DC0[];
extern "C" char DAT_00446DD8[];
extern "C" char DAT_00446DF0[];
extern "C" char DAT_00446E08[];
extern "C" char DAT_00446E1C[];
extern "C" char DAT_00446E30[];
extern "C" char DAT_00446E44[];
extern "C" char DAT_00446E58[];
extern "C" char DAT_00446E70[];
extern "C" char DAT_00446E88[];
extern "C" char DAT_00446EA0[];
extern "C" char DAT_00446EB8[];
extern "C" char DAT_00446ED0[];
extern "C" char DAT_00446EE8[];
extern "C" char DAT_00446F00[];
extern "C" char DAT_00446F18[];
extern "C" char DAT_00446F30[];
extern "C" char DAT_00446F48[];
extern "C" char DAT_00446F60[];
extern "C" char DAT_00446F78[];
extern "C" char DAT_00446F90[];
extern "C" char DAT_00446FA8[];
extern "C" char DAT_00446FC0[];
extern "C" char DAT_00446FD8[];
extern "C" char DAT_00446FF0[];
extern "C" char DAT_00447008[];
extern "C" char DAT_0044701C[];
extern "C" char DAT_00447034[];
extern "C" char DAT_0044704C[];
extern "C" char DAT_00447064[];
extern "C" char DAT_0044707C[];
extern "C" char DAT_00447094[];
extern "C" char DAT_004470AC[];
extern "C" char DAT_004470C0[];
extern "C" char DAT_004470D4[];
extern "C" char DAT_004470E8[];
extern "C" char DAT_004470FC[];
extern "C" char DAT_00447114[];
extern "C" char DAT_00447130[];
extern "C" char DAT_00447148[];
extern "C" char DAT_00447160[];
extern "C" char DAT_00447178[];
extern "C" char DAT_00447190[];
extern "C" char DAT_004471A8[];
extern "C" char DAT_004471C0[];
extern "C" char DAT_004471D8[];
extern "C" char DAT_004471F0[];
extern "C" char DAT_00447208[];
extern "C" char DAT_00447220[];
extern "C" char DAT_00447238[];
extern "C" char DAT_00447250[];
extern "C" char DAT_00447268[];
extern "C" char DAT_00447280[];
extern "C" char DAT_00447298[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002076E0()
{
    sub_00073780((int)DAT_00447298, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "GenericADestroyEffect"
    sub_00073780((int)DAT_00447280, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "GenericBDestroyEffect"
    sub_00073780((int)DAT_00447268, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "GenericCDestroyEffect"
    sub_00073780((int)DAT_00447250, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "GenericDDestroyEffect"
    sub_00073780((int)DAT_00447238, 8, 0, 0, 0x1c8, 0, 0, 0, 0);   // "GenericEDestroyEffect"
    sub_00073780((int)DAT_00447220, 8, 0, 0, 0x1d8, 0, 0, 0, 0);   // "GenericFDestroyEffect"
    sub_00073780((int)DAT_00447208, 8, 0, 0, 0x1e8, 0, 0, 0, 0);   // "GenericGDestroyEffect"
    sub_00073780((int)DAT_004471F0, 8, 0, 0, 0x1f8, 0, 0, 0, 0);   // "GenericHDestroyEffect"
    sub_00073780((int)DAT_004471D8, 8, 0, 0, 0x208, 0, 0, 0, 0);   // "GenericIDestroyEffect"
    sub_00073780((int)DAT_004471C0, 8, 0, 0, 0x218, 0, 0, 0, 0);   // "GenericJDestroyEffect"
    sub_00073780((int)DAT_004471A8, 8, 0, 0, 0x228, 0, 0, 0, 0);   // "GenericKDestroyEffect"
    sub_00073780((int)DAT_00447190, 8, 0, 0, 0x238, 0, 0, 0, 0);   // "GenericLDestroyEffect"
    sub_00073780((int)DAT_00447178, 8, 0, 0, 0x248, 0, 0, 0, 0);   // "FDQuarterDestroyEffect"
    sub_00073780((int)DAT_00447160, 8, 0, 0, 0x258, 0, 0, 0, 0);   // "RDQuarterDestroyEffect"
    sub_00073780((int)DAT_00447148, 8, 0, 0, 0x268, 0, 0, 0, 0);   // "FPQuarterDestroyEffect"
    sub_00073780((int)DAT_00447130, 8, 0, 0, 0x278, 0, 0, 0, 0);   // "RPQuarterDestroyEffect"
    sub_00073780((int)DAT_00447114, 8, 0, 0, 0x288, 0, 0, 0, 0);   // "FrontBumperDestroyEffect"
    sub_00073780((int)DAT_004470FC, 8, 0, 0, 0x298, 0, 0, 0, 0);   // "RearBumperDestroyEffect"
    sub_00073780((int)DAT_004470E8, 8, 0, 0, 0x2a8, 0, 0, 0, 0);   // "DDoorDestroyEffect"
    sub_00073780((int)DAT_004470D4, 8, 0, 0, 0x2b8, 0, 0, 0, 0);   // "PDoorDestroyEffect"
    sub_00073780((int)DAT_004470C0, 8, 0, 0, 0x2c8, 0, 0, 0, 0);   // "HoodDestroyEffect"
    sub_00073780((int)DAT_004470AC, 8, 0, 0, 0x2d8, 0, 0, 0, 0);   // "TrunkDestroyEffect"
    sub_00073780((int)DAT_00447094, 8, 0, 0, 0x2e8, 0, 0, 0, 0);   // "FDWindowDestroyEffect"
    sub_00073780((int)DAT_0044707C, 8, 0, 0, 0x2f8, 0, 0, 0, 0);   // "FPWindowDestroyEffect"
    sub_00073780((int)DAT_00447064, 8, 0, 0, 0x308, 0, 0, 0, 0);   // "RDWindowDestroyEffect"
    sub_00073780((int)DAT_0044704C, 8, 0, 0, 0x318, 0, 0, 0, 0);   // "RPWindowDestroyEffect"
    sub_00073780((int)DAT_00447034, 8, 0, 0, 0x328, 0, 0, 0, 0);   // "WindshieldDestroyEffect"
    sub_00073780((int)DAT_0044701C, 8, 0, 0, 0x338, 0, 0, 0, 0);   // "RearWindowDestroyEffect"
    sub_00073780((int)DAT_00447008, 8, 0, 0, 0x348, 0, 0, 0, 0);   // "RoofDestroyEffect"
    sub_00073780((int)DAT_00446FF0, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "GenericADamageEffect"
    sub_00073780((int)DAT_00446FD8, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "GenericBDamageEffect"
    sub_00073780((int)DAT_00446FC0, 8, 0, 0, 0x1b0, 0, 0, 0, 0);   // "GenericCDamageEffect"
    sub_00073780((int)DAT_00446FA8, 8, 0, 0, 0x1c0, 0, 0, 0, 0);   // "GenericDDamageEffect"
    sub_00073780((int)DAT_00446F90, 8, 0, 0, 0x1d0, 0, 0, 0, 0);   // "GenericEDamageEffect"
    sub_00073780((int)DAT_00446F78, 8, 0, 0, 0x1e0, 0, 0, 0, 0);   // "GenericFDamageEffect"
    sub_00073780((int)DAT_00446F60, 8, 0, 0, 0x1f0, 0, 0, 0, 0);   // "GenericGDamageEffect"
    sub_00073780((int)DAT_00446F48, 8, 0, 0, 0x200, 0, 0, 0, 0);   // "GenericHDamageEffect"
    sub_00073780((int)DAT_00446F30, 8, 0, 0, 0x210, 0, 0, 0, 0);   // "GenericIDamageEffect"
    sub_00073780((int)DAT_00446F18, 8, 0, 0, 0x220, 0, 0, 0, 0);   // "GenericJDamageEffect"
    sub_00073780((int)DAT_00446F00, 8, 0, 0, 0x230, 0, 0, 0, 0);   // "GenericKDamageEffect"
    sub_00073780((int)DAT_00446EE8, 8, 0, 0, 0x240, 0, 0, 0, 0);   // "GenericLDamageEffect"
    sub_00073780((int)DAT_00446ED0, 8, 0, 0, 0x250, 0, 0, 0, 0);   // "FDQuarterDamageEffect"
    sub_00073780((int)DAT_00446EB8, 8, 0, 0, 0x260, 0, 0, 0, 0);   // "RDQuarterDamageEffect"
    sub_00073780((int)DAT_00446EA0, 8, 0, 0, 0x270, 0, 0, 0, 0);   // "FPQuarterDamageEffect"
    sub_00073780((int)DAT_00446E88, 8, 0, 0, 0x280, 0, 0, 0, 0);   // "RPQuarterDamageEffect"
    sub_00073780((int)DAT_00446E70, 8, 0, 0, 0x290, 0, 0, 0, 0);   // "FrontBumperDamageEffect"
    sub_00073780((int)DAT_00446E58, 8, 0, 0, 0x2a0, 0, 0, 0, 0);   // "RearBumperDamageEffect"
    sub_00073780((int)DAT_00446E44, 8, 0, 0, 0x2b0, 0, 0, 0, 0);   // "DDoorDamageEffect"
    sub_00073780((int)DAT_00446E30, 8, 0, 0, 0x2c0, 0, 0, 0, 0);   // "PDoorDamageEffect"
    sub_00073780((int)DAT_00446E1C, 8, 0, 0, 0x2d0, 0, 0, 0, 0);   // "HoodDamageEffect"
    sub_00073780((int)DAT_00446E08, 8, 0, 0, 0x2e0, 0, 0, 0, 0);   // "TrunkDamageEffect"
    sub_00073780((int)DAT_00446DF0, 8, 0, 0, 0x2f0, 0, 0, 0, 0);   // "FDWindowDamageEffect"
    sub_00073780((int)DAT_00446DD8, 8, 0, 0, 0x300, 0, 0, 0, 0);   // "FPWindowDamageEffect"
    sub_00073780((int)DAT_00446DC0, 8, 0, 0, 0x310, 0, 0, 0, 0);   // "RDWindowDamageEffect"
    sub_00073780((int)DAT_00446DA8, 8, 0, 0, 0x320, 0, 0, 0, 0);   // "RPWindowDamageEffect"
    sub_00073780((int)DAT_00446D90, 8, 0, 0, 0x330, 0, 0, 0, 0);   // "WindshieldDamageEffect"
    sub_00073780((int)DAT_00446D78, 8, 0, 0, 0x340, 0, 0, 0, 0);   // "RearWindowDamageEffect"
    sub_00073780((int)DAT_00446D64, 8, 0, 0, 0x350, 0, 0, 0, 0);   // "RoofDamageEffect"
    sub_00073780((int)DAT_00446D44, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericADamageEffectAtHealth"
    sub_00073780((int)DAT_00446D24, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "GenericBDamageEffectAtHealth"
    sub_00073780((int)DAT_00446D04, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericCDamageEffectAtHealth"
    sub_00073780((int)DAT_00446CE4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "GenericDDamageEffectAtHealth"
    sub_00073780((int)DAT_00446CC4, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "GenericEDamageEffectAtHealth"
    sub_00073780((int)DAT_00446CA4, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "GenericFDamageEffectAtHealth"
    sub_00073780((int)DAT_00446C84, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "GenericGDamageEffectAtHealth"
    sub_00073780((int)DAT_00446C64, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "GenericHDamageEffectAtHealth"
    sub_00073780((int)DAT_00446C44, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "GenericIDamageEffectAtHealth"
    sub_00073780((int)DAT_00446C24, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "GenericJDamageEffectAtHealth"
    sub_00073780((int)DAT_00446C04, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "GenericKDamageEffectAtHealth"
    sub_00073780((int)DAT_00446BE4, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "GenericLDamageEffectAtHealth"
    sub_00073780((int)DAT_00446BC4, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "FDQuarterDamageEffectAtHealth"
    sub_00073780((int)DAT_00446BA4, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "RDQuarterDamageEffectAtHealth"
    sub_00073780((int)DAT_00446B84, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "FPQuarterDamageEffectAtHealth"
    sub_00073780((int)DAT_00446B64, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "RPQuarterDamageEffectAtHealth"
    sub_00073780((int)DAT_00446B44, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "FrontBumperDamageEffectAtHealth"
    sub_00073780((int)DAT_00446B24, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "RearBumperDamageEffectAtHealth"
    sub_00073780((int)DAT_00446B08, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "DDoorDamageEffectAtHealth"
    sub_00073780((int)DAT_00446AEC, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "PDoorDamageEffectAtHealth"
    sub_00073780((int)DAT_00446AD0, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "HoodDamageEffectAtHealth"
    sub_00073780((int)DAT_00446AB4, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "TrunkDamageEffectAtHealth"
    sub_00073780((int)DAT_00446A94, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "FDWindowDamageEffectAtHealth"
    sub_00073780((int)DAT_00446A74, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "FPWindowDamageEffectAtHealth"
    sub_00073780((int)DAT_00446A54, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "RDWindowDamageEffectAtHealth"
    sub_00073780((int)DAT_00446A34, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "RPWindowDamageEffectAtHealth"
    sub_00073780((int)DAT_00446A14, 6, 0, 0, 0x160, 0, 0, 0, 0);   // "WindshieldDamageEffectAtHealth"
    sub_00073780((int)DAT_004469F4, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "RearWindowDamageEffectAtHealth"
    sub_00073780((int)DAT_004469D8, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "RoofDamageEffectAtHealth"
}
