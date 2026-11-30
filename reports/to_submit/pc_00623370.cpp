// verify: python portal/verify.py reports/to_submit/pc_00623370.cpp --va 0x00623370 --bin pc --match 'sub_00623370'
// bin: pc
// va: 0x00623370
// what: Registers 59 script fields (0x73780): MeshCollisionObject, GenericAProperties, GenericBProperties, GenericCProperties, GenericDProperties, ... .
// how: twin
// unit: byte twin of xb 0x00206FD0 (xb_00206FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4984[];
extern "C" char DAT_007E4998[];
extern "C" char DAT_007E49B0[];
extern "C" char DAT_007E49C8[];
extern "C" char DAT_007E49E0[];
extern "C" char DAT_007E49F8[];
extern "C" char DAT_007E4A10[];
extern "C" char DAT_007E4A28[];
extern "C" char DAT_007E4A3C[];
extern "C" char DAT_007E4A50[];
extern "C" char DAT_007E4A64[];
extern "C" char DAT_007E4A78[];
extern "C" char DAT_007E4A90[];
extern "C" char DAT_007E4AAC[];
extern "C" char DAT_007E4AC4[];
extern "C" char DAT_007E4ADC[];
extern "C" char DAT_007E4AF4[];
extern "C" char DAT_007E4B0C[];
extern "C" char DAT_007E4B24[];
extern "C" char DAT_007E4B3C[];
extern "C" char DAT_007E4B54[];
extern "C" char DAT_007E4B6C[];
extern "C" char DAT_007E4B84[];
extern "C" char DAT_007E4B9C[];
extern "C" char DAT_007E4BB4[];
extern "C" char DAT_007E4BCC[];
extern "C" char DAT_007E4BE4[];
extern "C" char DAT_007E4BFC[];
extern "C" char DAT_007E4C14[];
extern "C" char DAT_007E4C2C[];
extern "C" char DAT_007E4C3C[];
extern "C" char DAT_007E4C54[];
extern "C" char DAT_007E4C6C[];
extern "C" char DAT_007E4C80[];
extern "C" char DAT_007E4C94[];
extern "C" char DAT_007E4CA8[];
extern "C" char DAT_007E4CBC[];
extern "C" char DAT_007E4CCC[];
extern "C" char DAT_007E4CDC[];
extern "C" char DAT_007E4CEC[];
extern "C" char DAT_007E4CFC[];
extern "C" char DAT_007E4D14[];
extern "C" char DAT_007E4D2C[];
extern "C" char DAT_007E4D40[];
extern "C" char DAT_007E4D54[];
extern "C" char DAT_007E4D68[];
extern "C" char DAT_007E4D7C[];
extern "C" char DAT_007E4D90[];
extern "C" char DAT_007E4DA4[];
extern "C" char DAT_007E4DB8[];
extern "C" char DAT_007E4DCC[];
extern "C" char DAT_007E4DE0[];
extern "C" char DAT_007E4DF4[];
extern "C" char DAT_007E4E08[];
extern "C" char DAT_007E4E1C[];
extern "C" char DAT_007E4E30[];
extern "C" char DAT_007E4E44[];
extern "C" char DAT_007E4E58[];
extern "C" char DAT_007E4E6C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00623370()
{
    sub_00495A00((int)DAT_007E4E6C, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "MeshCollisionObject"
    sub_00495A00((int)DAT_007E4E58, 0x10, 0, 0, 0x380, 0, 0, 0, 0);   // "GenericAProperties"
    sub_00495A00((int)DAT_007E4E44, 0x10, 0, 0, 0x388, 0, 0, 0, 0);   // "GenericBProperties"
    sub_00495A00((int)DAT_007E4E30, 0x10, 0, 0, 0x390, 0, 0, 0, 0);   // "GenericCProperties"
    sub_00495A00((int)DAT_007E4E1C, 0x10, 0, 0, 0x398, 0, 0, 0, 0);   // "GenericDProperties"
    sub_00495A00((int)DAT_007E4E08, 0x10, 0, 0, 0x3a0, 0, 0, 0, 0);   // "GenericEProperties"
    sub_00495A00((int)DAT_007E4DF4, 0x10, 0, 0, 0x3a8, 0, 0, 0, 0);   // "GenericFProperties"
    sub_00495A00((int)DAT_007E4DE0, 0x10, 0, 0, 0x3b0, 0, 0, 0, 0);   // "GenericGProperties"
    sub_00495A00((int)DAT_007E4DCC, 0x10, 0, 0, 0x3b8, 0, 0, 0, 0);   // "GenericHProperties"
    sub_00495A00((int)DAT_007E4DB8, 0x10, 0, 0, 0x3c0, 0, 0, 0, 0);   // "GenericIProperties"
    sub_00495A00((int)DAT_007E4DA4, 0x10, 0, 0, 0x3c8, 0, 0, 0, 0);   // "GenericJProperties"
    sub_00495A00((int)DAT_007E4D90, 0x10, 0, 0, 0x3d0, 0, 0, 0, 0);   // "GenericKProperties"
    sub_00495A00((int)DAT_007E4D7C, 0x10, 0, 0, 0x3d8, 0, 0, 0, 0);   // "GenericLProperties"
    sub_00495A00((int)DAT_007E4D68, 0x10, 0, 0, 0x3e0, 0, 0, 0, 0);   // "FDQuarterProperties"
    sub_00495A00((int)DAT_007E4D54, 0x10, 0, 0, 0x3e8, 0, 0, 0, 0);   // "RDQuarterProperties"
    sub_00495A00((int)DAT_007E4D40, 0x10, 0, 0, 0x3f0, 0, 0, 0, 0);   // "FPQuarterProperties"
    sub_00495A00((int)DAT_007E4D2C, 0x10, 0, 0, 0x3f8, 0, 0, 0, 0);   // "RPQuarterProperties"
    sub_00495A00((int)DAT_007E4D14, 0x10, 0, 0, 0x400, 0, 0, 0, 0);   // "FrontBumperProperties"
    sub_00495A00((int)DAT_007E4CFC, 0x10, 0, 0, 0x408, 0, 0, 0, 0);   // "RearBumperProperties"
    sub_00495A00((int)DAT_007E4CEC, 0x10, 0, 0, 0x410, 0, 0, 0, 0);   // "DDoorProperties"
    sub_00495A00((int)DAT_007E4CDC, 0x10, 0, 0, 0x418, 0, 0, 0, 0);   // "PDoorProperties"
    sub_00495A00((int)DAT_007E4CCC, 0x10, 0, 0, 0x420, 0, 0, 0, 0);   // "HoodProperties"
    sub_00495A00((int)DAT_007E4CBC, 0x10, 0, 0, 0x428, 0, 0, 0, 0);   // "TrunkProperties"
    sub_00495A00((int)DAT_007E4CA8, 0x10, 0, 0, 0x430, 0, 0, 0, 0);   // "FDWindowProperties"
    sub_00495A00((int)DAT_007E4C94, 0x10, 0, 0, 0x438, 0, 0, 0, 0);   // "FPWindowProperties"
    sub_00495A00((int)DAT_007E4C80, 0x10, 0, 0, 0x440, 0, 0, 0, 0);   // "RDWindowProperties"
    sub_00495A00((int)DAT_007E4C6C, 0x10, 0, 0, 0x448, 0, 0, 0, 0);   // "RPWindowProperties"
    sub_00495A00((int)DAT_007E4C54, 0x10, 0, 0, 0x450, 0, 0, 0, 0);   // "WindshieldProperties"
    sub_00495A00((int)DAT_007E4C3C, 0x10, 0, 0, 0x458, 0, 0, 0, 0);   // "RearWindowProperties"
    sub_00495A00((int)DAT_007E4C2C, 0x10, 0, 0, 0x460, 0, 0, 0, 0);   // "RoofProperties"
    sub_00495A00((int)DAT_007E4C14, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericAEffectLocator"
    sub_00495A00((int)DAT_007E4BFC, 0x10, 0, 0, 0x64, 0, 0, 0, 0);   // "GenericBEffectLocator"
    sub_00495A00((int)DAT_007E4BE4, 0x10, 0, 0, 0x80, 0, 0, 0, 0);   // "GenericCEffectLocator"
    sub_00495A00((int)DAT_007E4BCC, 0x10, 0, 0, 0x9c, 0, 0, 0, 0);   // "GenericDEffectLocator"
    sub_00495A00((int)DAT_007E4BB4, 0x10, 0, 0, 0xb8, 0, 0, 0, 0);   // "GenericEEffectLocator"
    sub_00495A00((int)DAT_007E4B9C, 0x10, 0, 0, 0xd4, 0, 0, 0, 0);   // "GenericFEffectLocator"
    sub_00495A00((int)DAT_007E4B84, 0x10, 0, 0, 0xf0, 0, 0, 0, 0);   // "GenericGEffectLocator"
    sub_00495A00((int)DAT_007E4B6C, 0x10, 0, 0, 0x10c, 0, 0, 0, 0);   // "GenericHEffectLocator"
    sub_00495A00((int)DAT_007E4B54, 0x10, 0, 0, 0x128, 0, 0, 0, 0);   // "GenericIEffectLocator"
    sub_00495A00((int)DAT_007E4B3C, 0x10, 0, 0, 0x144, 0, 0, 0, 0);   // "GenericJEffectLocator"
    sub_00495A00((int)DAT_007E4B24, 0x10, 0, 0, 0x160, 0, 0, 0, 0);   // "GenericKEffectLocator"
    sub_00495A00((int)DAT_007E4B0C, 0x10, 0, 0, 0x17c, 0, 0, 0, 0);   // "GenericLEffectLocator"
    sub_00495A00((int)DAT_007E4AF4, 0x10, 0, 0, 0x198, 0, 0, 0, 0);   // "FDQuarterEffectLocator"
    sub_00495A00((int)DAT_007E4ADC, 0x10, 0, 0, 0x1b4, 0, 0, 0, 0);   // "RDQuarterEffectLocator"
    sub_00495A00((int)DAT_007E4AC4, 0x10, 0, 0, 0x1d0, 0, 0, 0, 0);   // "FPQuarterEffectLocator"
    sub_00495A00((int)DAT_007E4AAC, 0x10, 0, 0, 0x1ec, 0, 0, 0, 0);   // "RPQuarterEffectLocator"
    sub_00495A00((int)DAT_007E4A90, 0x10, 0, 0, 0x208, 0, 0, 0, 0);   // "FrontBumperEffectLocator"
    sub_00495A00((int)DAT_007E4A78, 0x10, 0, 0, 0x224, 0, 0, 0, 0);   // "RearBumperEffectLocator"
    sub_00495A00((int)DAT_007E4A64, 0x10, 0, 0, 0x240, 0, 0, 0, 0);   // "DDoorEffectLocator"
    sub_00495A00((int)DAT_007E4A50, 0x10, 0, 0, 0x25c, 0, 0, 0, 0);   // "PDoorEffectLocator"
    sub_00495A00((int)DAT_007E4A3C, 0x10, 0, 0, 0x278, 0, 0, 0, 0);   // "HoodEffectLocator"
    sub_00495A00((int)DAT_007E4A28, 0x10, 0, 0, 0x294, 0, 0, 0, 0);   // "TrunkEffectLocator"
    sub_00495A00((int)DAT_007E4A10, 0x10, 0, 0, 0x2b0, 0, 0, 0, 0);   // "FDWindowEffectLocator"
    sub_00495A00((int)DAT_007E49F8, 0x10, 0, 0, 0x2cc, 0, 0, 0, 0);   // "FPWindowEffectLocator"
    sub_00495A00((int)DAT_007E49E0, 0x10, 0, 0, 0x2e8, 0, 0, 0, 0);   // "RDWindowEffectLocator"
    sub_00495A00((int)DAT_007E49C8, 0x10, 0, 0, 0x304, 0, 0, 0, 0);   // "RPWindowEffectLocator"
    sub_00495A00((int)DAT_007E49B0, 0x10, 0, 0, 0x320, 0, 0, 0, 0);   // "WindshieldEffectLocator"
    sub_00495A00((int)DAT_007E4998, 0x10, 0, 0, 0x33c, 0, 0, 0, 0);   // "RearWindowEffectLocator"
    sub_00495A00((int)DAT_007E4984, 0x10, 0, 0, 0x358, 0, 0, 0, 0);   // "RoofEffectLocator"
}
