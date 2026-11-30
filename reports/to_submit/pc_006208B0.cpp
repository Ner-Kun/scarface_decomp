// verify: python portal/verify.py reports/to_submit/pc_006208B0.cpp --va 0x006208B0 --bin pc --match 'sub_006208B0'
// bin: pc
// va: 0x006208B0
// what: Registers 29 script fields (0x73780): GenericADamageFactor, GenericBDamageFactor, GenericCDamageFactor, GenericDDamageFactor, GenericEDamageFactor, ... .
// how: twin
// unit: byte twin of xb 0x00204B20 (xb_00204B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E2D28[];
extern "C" char DAT_007E2D3C[];
extern "C" char DAT_007E2D54[];
extern "C" char DAT_007E2D6C[];
extern "C" char DAT_007E2D84[];
extern "C" char DAT_007E2D9C[];
extern "C" char DAT_007E2DB4[];
extern "C" char DAT_007E2DCC[];
extern "C" char DAT_007E2DE0[];
extern "C" char DAT_007E2DF4[];
extern "C" char DAT_007E2E08[];
extern "C" char DAT_007E2E1C[];
extern "C" char DAT_007E2E34[];
extern "C" char DAT_007E2E4C[];
extern "C" char DAT_007E2E64[];
extern "C" char DAT_007E2E7C[];
extern "C" char DAT_007E2E94[];
extern "C" char DAT_007E2EAC[];
extern "C" char DAT_007E2EC4[];
extern "C" char DAT_007E2EDC[];
extern "C" char DAT_007E2EF4[];
extern "C" char DAT_007E2F0C[];
extern "C" char DAT_007E2F24[];
extern "C" char DAT_007E2F3C[];
extern "C" char DAT_007E2F54[];
extern "C" char DAT_007E2F6C[];
extern "C" char DAT_007E2F84[];
extern "C" char DAT_007E2F9C[];
extern "C" char DAT_007E2FB4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006208B0()
{
    sub_00495A00((int)DAT_007E2FB4, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "GenericADamageFactor"
    sub_00495A00((int)DAT_007E2F9C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "GenericBDamageFactor"
    sub_00495A00((int)DAT_007E2F84, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericCDamageFactor"
    sub_00495A00((int)DAT_007E2F6C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "GenericDDamageFactor"
    sub_00495A00((int)DAT_007E2F54, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "GenericEDamageFactor"
    sub_00495A00((int)DAT_007E2F3C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "GenericFDamageFactor"
    sub_00495A00((int)DAT_007E2F24, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "GenericGDamageFactor"
    sub_00495A00((int)DAT_007E2F0C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "GenericHDamageFactor"
    sub_00495A00((int)DAT_007E2EF4, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericIDamageFactor"
    sub_00495A00((int)DAT_007E2EDC, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "GenericJDamageFactor"
    sub_00495A00((int)DAT_007E2EC4, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericKDamageFactor"
    sub_00495A00((int)DAT_007E2EAC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "GenericLDamageFactor"
    sub_00495A00((int)DAT_007E2E94, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "FDQuarterDamageFactor"
    sub_00495A00((int)DAT_007E2E7C, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RDQuarterDamageFactor"
    sub_00495A00((int)DAT_007E2E64, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "FPQuarterDamageFactor"
    sub_00495A00((int)DAT_007E2E4C, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "RPQuarterDamageFactor"
    sub_00495A00((int)DAT_007E2E34, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "FrontBumperDamageFactor"
    sub_00495A00((int)DAT_007E2E1C, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "RearBumperDamageFactor"
    sub_00495A00((int)DAT_007E2E08, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "DDoorDamageFactor"
    sub_00495A00((int)DAT_007E2DF4, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "PDoorDamageFactor"
    sub_00495A00((int)DAT_007E2DE0, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "HoodDamageFactor"
    sub_00495A00((int)DAT_007E2DCC, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "TrunkDamageFactor"
    sub_00495A00((int)DAT_007E2DB4, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "FDWindowDamageFactor"
    sub_00495A00((int)DAT_007E2D9C, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "FPWindowDamageFactor"
    sub_00495A00((int)DAT_007E2D84, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "RDWindowDamageFactor"
    sub_00495A00((int)DAT_007E2D6C, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "RPWindowDamageFactor"
    sub_00495A00((int)DAT_007E2D54, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "WindshieldDamageFactor"
    sub_00495A00((int)DAT_007E2D3C, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "RearWindowDamageFactor"
    sub_00495A00((int)DAT_007E2D28, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "RoofDamageFactor"
}
