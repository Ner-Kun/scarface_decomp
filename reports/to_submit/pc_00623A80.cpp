// verify: python portal/verify.py reports/to_submit/pc_00623A80.cpp --va 0x00623A80 --bin pc --match 'sub_00623A80'
// bin: pc
// va: 0x00623A80
// what: Registers 87 script fields (0x73780): GenericADestroyEffect, GenericBDestroyEffect, GenericCDestroyEffect, GenericDDestroyEffect, ... .
// how: twin
// unit: byte twin of xb 0x002076E0 (xb_002076E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4E80[];
extern "C" char DAT_007E4E9C[];
extern "C" char DAT_007E4EBC[];
extern "C" char DAT_007E4EDC[];
extern "C" char DAT_007E4EFC[];
extern "C" char DAT_007E4F1C[];
extern "C" char DAT_007E4F3C[];
extern "C" char DAT_007E4F5C[];
extern "C" char DAT_007E4F78[];
extern "C" char DAT_007E4F94[];
extern "C" char DAT_007E4FB0[];
extern "C" char DAT_007E4FCC[];
extern "C" char DAT_007E4FEC[];
extern "C" char DAT_007E500C[];
extern "C" char DAT_007E502C[];
extern "C" char DAT_007E504C[];
extern "C" char DAT_007E506C[];
extern "C" char DAT_007E508C[];
extern "C" char DAT_007E50AC[];
extern "C" char DAT_007E50CC[];
extern "C" char DAT_007E50EC[];
extern "C" char DAT_007E510C[];
extern "C" char DAT_007E512C[];
extern "C" char DAT_007E514C[];
extern "C" char DAT_007E516C[];
extern "C" char DAT_007E518C[];
extern "C" char DAT_007E51AC[];
extern "C" char DAT_007E51CC[];
extern "C" char DAT_007E51EC[];
extern "C" char DAT_007E520C[];
extern "C" char DAT_007E5220[];
extern "C" char DAT_007E5238[];
extern "C" char DAT_007E5250[];
extern "C" char DAT_007E5268[];
extern "C" char DAT_007E5280[];
extern "C" char DAT_007E5298[];
extern "C" char DAT_007E52B0[];
extern "C" char DAT_007E52C4[];
extern "C" char DAT_007E52D8[];
extern "C" char DAT_007E52EC[];
extern "C" char DAT_007E5300[];
extern "C" char DAT_007E5318[];
extern "C" char DAT_007E5330[];
extern "C" char DAT_007E5348[];
extern "C" char DAT_007E5360[];
extern "C" char DAT_007E5378[];
extern "C" char DAT_007E5390[];
extern "C" char DAT_007E53A8[];
extern "C" char DAT_007E53C0[];
extern "C" char DAT_007E53D8[];
extern "C" char DAT_007E53F0[];
extern "C" char DAT_007E5408[];
extern "C" char DAT_007E5420[];
extern "C" char DAT_007E5438[];
extern "C" char DAT_007E5450[];
extern "C" char DAT_007E5468[];
extern "C" char DAT_007E5480[];
extern "C" char DAT_007E5498[];
extern "C" char DAT_007E54B0[];
extern "C" char DAT_007E54C4[];
extern "C" char DAT_007E54DC[];
extern "C" char DAT_007E54F4[];
extern "C" char DAT_007E550C[];
extern "C" char DAT_007E5524[];
extern "C" char DAT_007E553C[];
extern "C" char DAT_007E5554[];
extern "C" char DAT_007E5568[];
extern "C" char DAT_007E557C[];
extern "C" char DAT_007E5590[];
extern "C" char DAT_007E55A4[];
extern "C" char DAT_007E55BC[];
extern "C" char DAT_007E55D8[];
extern "C" char DAT_007E55F0[];
extern "C" char DAT_007E5608[];
extern "C" char DAT_007E5620[];
extern "C" char DAT_007E5638[];
extern "C" char DAT_007E5650[];
extern "C" char DAT_007E5668[];
extern "C" char DAT_007E5680[];
extern "C" char DAT_007E5698[];
extern "C" char DAT_007E56B0[];
extern "C" char DAT_007E56C8[];
extern "C" char DAT_007E56E0[];
extern "C" char DAT_007E56F8[];
extern "C" char DAT_007E5710[];
extern "C" char DAT_007E5728[];
extern "C" char DAT_007E5740[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00623A80()
{
    sub_00495A00((int)DAT_007E5740, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "GenericADestroyEffect"
    sub_00495A00((int)DAT_007E5728, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "GenericBDestroyEffect"
    sub_00495A00((int)DAT_007E5710, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "GenericCDestroyEffect"
    sub_00495A00((int)DAT_007E56F8, 8, 0, 0, 0x1b8, 0, 0, 0, 0);   // "GenericDDestroyEffect"
    sub_00495A00((int)DAT_007E56E0, 8, 0, 0, 0x1c8, 0, 0, 0, 0);   // "GenericEDestroyEffect"
    sub_00495A00((int)DAT_007E56C8, 8, 0, 0, 0x1d8, 0, 0, 0, 0);   // "GenericFDestroyEffect"
    sub_00495A00((int)DAT_007E56B0, 8, 0, 0, 0x1e8, 0, 0, 0, 0);   // "GenericGDestroyEffect"
    sub_00495A00((int)DAT_007E5698, 8, 0, 0, 0x1f8, 0, 0, 0, 0);   // "GenericHDestroyEffect"
    sub_00495A00((int)DAT_007E5680, 8, 0, 0, 0x208, 0, 0, 0, 0);   // "GenericIDestroyEffect"
    sub_00495A00((int)DAT_007E5668, 8, 0, 0, 0x218, 0, 0, 0, 0);   // "GenericJDestroyEffect"
    sub_00495A00((int)DAT_007E5650, 8, 0, 0, 0x228, 0, 0, 0, 0);   // "GenericKDestroyEffect"
    sub_00495A00((int)DAT_007E5638, 8, 0, 0, 0x238, 0, 0, 0, 0);   // "GenericLDestroyEffect"
    sub_00495A00((int)DAT_007E5620, 8, 0, 0, 0x248, 0, 0, 0, 0);   // "FDQuarterDestroyEffect"
    sub_00495A00((int)DAT_007E5608, 8, 0, 0, 0x258, 0, 0, 0, 0);   // "RDQuarterDestroyEffect"
    sub_00495A00((int)DAT_007E55F0, 8, 0, 0, 0x268, 0, 0, 0, 0);   // "FPQuarterDestroyEffect"
    sub_00495A00((int)DAT_007E55D8, 8, 0, 0, 0x278, 0, 0, 0, 0);   // "RPQuarterDestroyEffect"
    sub_00495A00((int)DAT_007E55BC, 8, 0, 0, 0x288, 0, 0, 0, 0);   // "FrontBumperDestroyEffect"
    sub_00495A00((int)DAT_007E55A4, 8, 0, 0, 0x298, 0, 0, 0, 0);   // "RearBumperDestroyEffect"
    sub_00495A00((int)DAT_007E5590, 8, 0, 0, 0x2a8, 0, 0, 0, 0);   // "DDoorDestroyEffect"
    sub_00495A00((int)DAT_007E557C, 8, 0, 0, 0x2b8, 0, 0, 0, 0);   // "PDoorDestroyEffect"
    sub_00495A00((int)DAT_007E5568, 8, 0, 0, 0x2c8, 0, 0, 0, 0);   // "HoodDestroyEffect"
    sub_00495A00((int)DAT_007E5554, 8, 0, 0, 0x2d8, 0, 0, 0, 0);   // "TrunkDestroyEffect"
    sub_00495A00((int)DAT_007E553C, 8, 0, 0, 0x2e8, 0, 0, 0, 0);   // "FDWindowDestroyEffect"
    sub_00495A00((int)DAT_007E5524, 8, 0, 0, 0x2f8, 0, 0, 0, 0);   // "FPWindowDestroyEffect"
    sub_00495A00((int)DAT_007E550C, 8, 0, 0, 0x308, 0, 0, 0, 0);   // "RDWindowDestroyEffect"
    sub_00495A00((int)DAT_007E54F4, 8, 0, 0, 0x318, 0, 0, 0, 0);   // "RPWindowDestroyEffect"
    sub_00495A00((int)DAT_007E54DC, 8, 0, 0, 0x328, 0, 0, 0, 0);   // "WindshieldDestroyEffect"
    sub_00495A00((int)DAT_007E54C4, 8, 0, 0, 0x338, 0, 0, 0, 0);   // "RearWindowDestroyEffect"
    sub_00495A00((int)DAT_007E54B0, 8, 0, 0, 0x348, 0, 0, 0, 0);   // "RoofDestroyEffect"
    sub_00495A00((int)DAT_007E5498, 8, 0, 0, 0x190, 0, 0, 0, 0);   // "GenericADamageEffect"
    sub_00495A00((int)DAT_007E5480, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "GenericBDamageEffect"
    sub_00495A00((int)DAT_007E5468, 8, 0, 0, 0x1b0, 0, 0, 0, 0);   // "GenericCDamageEffect"
    sub_00495A00((int)DAT_007E5450, 8, 0, 0, 0x1c0, 0, 0, 0, 0);   // "GenericDDamageEffect"
    sub_00495A00((int)DAT_007E5438, 8, 0, 0, 0x1d0, 0, 0, 0, 0);   // "GenericEDamageEffect"
    sub_00495A00((int)DAT_007E5420, 8, 0, 0, 0x1e0, 0, 0, 0, 0);   // "GenericFDamageEffect"
    sub_00495A00((int)DAT_007E5408, 8, 0, 0, 0x1f0, 0, 0, 0, 0);   // "GenericGDamageEffect"
    sub_00495A00((int)DAT_007E53F0, 8, 0, 0, 0x200, 0, 0, 0, 0);   // "GenericHDamageEffect"
    sub_00495A00((int)DAT_007E53D8, 8, 0, 0, 0x210, 0, 0, 0, 0);   // "GenericIDamageEffect"
    sub_00495A00((int)DAT_007E53C0, 8, 0, 0, 0x220, 0, 0, 0, 0);   // "GenericJDamageEffect"
    sub_00495A00((int)DAT_007E53A8, 8, 0, 0, 0x230, 0, 0, 0, 0);   // "GenericKDamageEffect"
    sub_00495A00((int)DAT_007E5390, 8, 0, 0, 0x240, 0, 0, 0, 0);   // "GenericLDamageEffect"
    sub_00495A00((int)DAT_007E5378, 8, 0, 0, 0x250, 0, 0, 0, 0);   // "FDQuarterDamageEffect"
    sub_00495A00((int)DAT_007E5360, 8, 0, 0, 0x260, 0, 0, 0, 0);   // "RDQuarterDamageEffect"
    sub_00495A00((int)DAT_007E5348, 8, 0, 0, 0x270, 0, 0, 0, 0);   // "FPQuarterDamageEffect"
    sub_00495A00((int)DAT_007E5330, 8, 0, 0, 0x280, 0, 0, 0, 0);   // "RPQuarterDamageEffect"
    sub_00495A00((int)DAT_007E5318, 8, 0, 0, 0x290, 0, 0, 0, 0);   // "FrontBumperDamageEffect"
    sub_00495A00((int)DAT_007E5300, 8, 0, 0, 0x2a0, 0, 0, 0, 0);   // "RearBumperDamageEffect"
    sub_00495A00((int)DAT_007E52EC, 8, 0, 0, 0x2b0, 0, 0, 0, 0);   // "DDoorDamageEffect"
    sub_00495A00((int)DAT_007E52D8, 8, 0, 0, 0x2c0, 0, 0, 0, 0);   // "PDoorDamageEffect"
    sub_00495A00((int)DAT_007E52C4, 8, 0, 0, 0x2d0, 0, 0, 0, 0);   // "HoodDamageEffect"
    sub_00495A00((int)DAT_007E52B0, 8, 0, 0, 0x2e0, 0, 0, 0, 0);   // "TrunkDamageEffect"
    sub_00495A00((int)DAT_007E5298, 8, 0, 0, 0x2f0, 0, 0, 0, 0);   // "FDWindowDamageEffect"
    sub_00495A00((int)DAT_007E5280, 8, 0, 0, 0x300, 0, 0, 0, 0);   // "FPWindowDamageEffect"
    sub_00495A00((int)DAT_007E5268, 8, 0, 0, 0x310, 0, 0, 0, 0);   // "RDWindowDamageEffect"
    sub_00495A00((int)DAT_007E5250, 8, 0, 0, 0x320, 0, 0, 0, 0);   // "RPWindowDamageEffect"
    sub_00495A00((int)DAT_007E5238, 8, 0, 0, 0x330, 0, 0, 0, 0);   // "WindshieldDamageEffect"
    sub_00495A00((int)DAT_007E5220, 8, 0, 0, 0x340, 0, 0, 0, 0);   // "RearWindowDamageEffect"
    sub_00495A00((int)DAT_007E520C, 8, 0, 0, 0x350, 0, 0, 0, 0);   // "RoofDamageEffect"
    sub_00495A00((int)DAT_007E51EC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericADamageEffectAtHealth"
    sub_00495A00((int)DAT_007E51CC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "GenericBDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E51AC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericCDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E518C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "GenericDDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E516C, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "GenericEDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E514C, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "GenericFDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E512C, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "GenericGDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E510C, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "GenericHDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E50EC, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "GenericIDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E50CC, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "GenericJDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E50AC, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "GenericKDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E508C, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "GenericLDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E506C, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "FDQuarterDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E504C, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "RDQuarterDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E502C, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "FPQuarterDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E500C, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "RPQuarterDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4FEC, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "FrontBumperDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4FCC, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "RearBumperDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4FB0, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "DDoorDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4F94, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "PDoorDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4F78, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "HoodDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4F5C, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "TrunkDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4F3C, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "FDWindowDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4F1C, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "FPWindowDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4EFC, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "RDWindowDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4EDC, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "RPWindowDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4EBC, 6, 0, 0, 0x160, 0, 0, 0, 0);   // "WindshieldDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4E9C, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "RearWindowDamageEffectAtHealth"
    sub_00495A00((int)DAT_007E4E80, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "RoofDamageEffectAtHealth"
}
