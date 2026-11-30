// verify: python portal/verify.py reports/to_submit/pc_00620BE0.cpp --va 0x00620BE0 --bin pc --match 'sub_00620BE0'
// bin: pc
// va: 0x00620BE0
// what: Registers 88 script fields (0x73780): FDQuarterNeighbourType1, FDQuarterNeighbourDamage1, FDQuarterNeighbourType2, FDQuarterNeighbourDamage2, ... .
// how: twin
// unit: byte twin of xb 0x00204E50 (xb_00204E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E2D20[];
extern "C" char DAT_007E2FCC[];
extern "C" char DAT_007E2FE4[];
extern "C" char DAT_007E2FF8[];
extern "C" char DAT_007E3010[];
extern "C" char DAT_007E3024[];
extern "C" char DAT_007E303C[];
extern "C" char DAT_007E3050[];
extern "C" char DAT_007E3068[];
extern "C" char DAT_007E307C[];
extern "C" char DAT_007E3094[];
extern "C" char DAT_007E30A8[];
extern "C" char DAT_007E30C0[];
extern "C" char DAT_007E30D4[];
extern "C" char DAT_007E30EC[];
extern "C" char DAT_007E3100[];
extern "C" char DAT_007E3118[];
extern "C" char DAT_007E312C[];
extern "C" char DAT_007E3144[];
extern "C" char DAT_007E3158[];
extern "C" char DAT_007E3170[];
extern "C" char DAT_007E3184[];
extern "C" char DAT_007E319C[];
extern "C" char DAT_007E31B0[];
extern "C" char DAT_007E31C8[];
extern "C" char DAT_007E31DC[];
extern "C" char DAT_007E31F4[];
extern "C" char DAT_007E3208[];
extern "C" char DAT_007E3220[];
extern "C" char DAT_007E3234[];
extern "C" char DAT_007E324C[];
extern "C" char DAT_007E3260[];
extern "C" char DAT_007E3278[];
extern "C" char DAT_007E328C[];
extern "C" char DAT_007E32A4[];
extern "C" char DAT_007E32B8[];
extern "C" char DAT_007E32D0[];
extern "C" char DAT_007E32E4[];
extern "C" char DAT_007E32FC[];
extern "C" char DAT_007E3310[];
extern "C" char DAT_007E3328[];
extern "C" char DAT_007E333C[];
extern "C" char DAT_007E3358[];
extern "C" char DAT_007E3374[];
extern "C" char DAT_007E3390[];
extern "C" char DAT_007E33AC[];
extern "C" char DAT_007E33C8[];
extern "C" char DAT_007E33E4[];
extern "C" char DAT_007E3400[];
extern "C" char DAT_007E341C[];
extern "C" char DAT_007E3438[];
extern "C" char DAT_007E3454[];
extern "C" char DAT_007E3470[];
extern "C" char DAT_007E348C[];
extern "C" char DAT_007E34A8[];
extern "C" char DAT_007E34C4[];
extern "C" char DAT_007E34E0[];
extern "C" char DAT_007E34FC[];
extern "C" char DAT_007E3518[];
extern "C" char DAT_007E3530[];
extern "C" char DAT_007E354C[];
extern "C" char DAT_007E3564[];
extern "C" char DAT_007E3580[];
extern "C" char DAT_007E3598[];
extern "C" char DAT_007E35B4[];
extern "C" char DAT_007E35CC[];
extern "C" char DAT_007E35E8[];
extern "C" char DAT_007E3600[];
extern "C" char DAT_007E361C[];
extern "C" char DAT_007E3634[];
extern "C" char DAT_007E3650[];
extern "C" char DAT_007E3668[];
extern "C" char DAT_007E3684[];
extern "C" char DAT_007E369C[];
extern "C" char DAT_007E36B8[];
extern "C" char DAT_007E36D0[];
extern "C" char DAT_007E36EC[];
extern "C" char DAT_007E3704[];
extern "C" char DAT_007E3720[];
extern "C" char DAT_007E3738[];
extern "C" char DAT_007E3754[];
extern "C" char DAT_007E376C[];
extern "C" char DAT_007E3788[];
extern "C" char DAT_007E37A0[];
extern "C" char DAT_007E37BC[];
extern "C" char DAT_007E37D4[];
extern "C" char DAT_007E37F0[];
extern "C" char DAT_007E3808[];
extern "C" char DAT_007E3824[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00620BE0()
{
    sub_00495A00((int)DAT_007E3824, 9, 0, 0, 0x20, (int)DAT_007E2D20, 0, 0, 0);   // "FDQuarterNeighbourType1"
    sub_00495A00((int)DAT_007E3808, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage1"
    sub_00495A00((int)DAT_007E37F0, 9, 0, 0, 0x28, (int)DAT_007E2D20, 0, 0, 0);   // "FDQuarterNeighbourType2"
    sub_00495A00((int)DAT_007E37D4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage2"
    sub_00495A00((int)DAT_007E37BC, 9, 0, 0, 0x30, (int)DAT_007E2D20, 0, 0, 0);   // "FDQuarterNeighbourType3"
    sub_00495A00((int)DAT_007E37A0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage3"
    sub_00495A00((int)DAT_007E3788, 9, 0, 0, 0x38, (int)DAT_007E2D20, 0, 0, 0);   // "FDQuarterNeighbourType4"
    sub_00495A00((int)DAT_007E376C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage4"
    sub_00495A00((int)DAT_007E3754, 9, 0, 0, 0x40, (int)DAT_007E2D20, 0, 0, 0);   // "RDQuarterNeighbourType1"
    sub_00495A00((int)DAT_007E3738, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage1"
    sub_00495A00((int)DAT_007E3720, 9, 0, 0, 0x48, (int)DAT_007E2D20, 0, 0, 0);   // "RDQuarterNeighbourType2"
    sub_00495A00((int)DAT_007E3704, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage2"
    sub_00495A00((int)DAT_007E36EC, 9, 0, 0, 0x50, (int)DAT_007E2D20, 0, 0, 0);   // "RDQuarterNeighbourType3"
    sub_00495A00((int)DAT_007E36D0, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage3"
    sub_00495A00((int)DAT_007E36B8, 9, 0, 0, 0x58, (int)DAT_007E2D20, 0, 0, 0);   // "RDQuarterNeighbourType4"
    sub_00495A00((int)DAT_007E369C, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage4"
    sub_00495A00((int)DAT_007E3684, 9, 0, 0, 0x60, (int)DAT_007E2D20, 0, 0, 0);   // "FPQuarterNeighbourType1"
    sub_00495A00((int)DAT_007E3668, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage1"
    sub_00495A00((int)DAT_007E3650, 9, 0, 0, 0x68, (int)DAT_007E2D20, 0, 0, 0);   // "FPQuarterNeighbourType2"
    sub_00495A00((int)DAT_007E3634, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage2"
    sub_00495A00((int)DAT_007E361C, 9, 0, 0, 0x70, (int)DAT_007E2D20, 0, 0, 0);   // "FPQuarterNeighbourType3"
    sub_00495A00((int)DAT_007E3600, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage3"
    sub_00495A00((int)DAT_007E35E8, 9, 0, 0, 0x78, (int)DAT_007E2D20, 0, 0, 0);   // "FPQuarterNeighbourType4"
    sub_00495A00((int)DAT_007E35CC, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage4"
    sub_00495A00((int)DAT_007E35B4, 9, 0, 0, 0x80, (int)DAT_007E2D20, 0, 0, 0);   // "RPQuarterNeighbourType1"
    sub_00495A00((int)DAT_007E3598, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage1"
    sub_00495A00((int)DAT_007E3580, 9, 0, 0, 0x88, (int)DAT_007E2D20, 0, 0, 0);   // "RPQuarterNeighbourType2"
    sub_00495A00((int)DAT_007E3564, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage2"
    sub_00495A00((int)DAT_007E354C, 9, 0, 0, 0x90, (int)DAT_007E2D20, 0, 0, 0);   // "RPQuarterNeighbourType3"
    sub_00495A00((int)DAT_007E3530, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage3"
    sub_00495A00((int)DAT_007E3518, 9, 0, 0, 0x98, (int)DAT_007E2D20, 0, 0, 0);   // "RPQuarterNeighbourType4"
    sub_00495A00((int)DAT_007E34FC, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage4"
    sub_00495A00((int)DAT_007E34E0, 9, 0, 0, 0xa0, (int)DAT_007E2D20, 0, 0, 0);   // "FrontBumperNeighbourType1"
    sub_00495A00((int)DAT_007E34C4, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage1"
    sub_00495A00((int)DAT_007E34A8, 9, 0, 0, 0xa8, (int)DAT_007E2D20, 0, 0, 0);   // "FrontBumperNeighbourType2"
    sub_00495A00((int)DAT_007E348C, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage2"
    sub_00495A00((int)DAT_007E3470, 9, 0, 0, 0xb0, (int)DAT_007E2D20, 0, 0, 0);   // "FrontBumperNeighbourType3"
    sub_00495A00((int)DAT_007E3454, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage3"
    sub_00495A00((int)DAT_007E3438, 9, 0, 0, 0xb8, (int)DAT_007E2D20, 0, 0, 0);   // "FrontBumperNeighbourType4"
    sub_00495A00((int)DAT_007E341C, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage4"
    sub_00495A00((int)DAT_007E3400, 9, 0, 0, 0xc0, (int)DAT_007E2D20, 0, 0, 0);   // "RearBumperNeighbourType1"
    sub_00495A00((int)DAT_007E33E4, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "RearBumperNeighbourDamage1"
    sub_00495A00((int)DAT_007E33C8, 9, 0, 0, 0xc8, (int)DAT_007E2D20, 0, 0, 0);   // "RearBumperNeighbourType2"
    sub_00495A00((int)DAT_007E33AC, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "RearBumperNeighbourDamage2"
    sub_00495A00((int)DAT_007E3390, 9, 0, 0, 0xd0, (int)DAT_007E2D20, 0, 0, 0);   // "RearBumperNeighbourType3"
    sub_00495A00((int)DAT_007E3374, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "RearBumperNeighbourDamage3"
    sub_00495A00((int)DAT_007E3358, 9, 0, 0, 0xd8, (int)DAT_007E2D20, 0, 0, 0);   // "RearBumperNeighbourType4"
    sub_00495A00((int)DAT_007E333C, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "RearBumperNeighbourDamage4"
    sub_00495A00((int)DAT_007E3328, 9, 0, 0, 0xe0, (int)DAT_007E2D20, 0, 0, 0);   // "DDoorNeighbourType1"
    sub_00495A00((int)DAT_007E3310, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "DDoorNeighbourDamage1"
    sub_00495A00((int)DAT_007E32FC, 9, 0, 0, 0xe8, (int)DAT_007E2D20, 0, 0, 0);   // "DDoorNeighbourType2"
    sub_00495A00((int)DAT_007E32E4, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "DDoorNeighbourDamage2"
    sub_00495A00((int)DAT_007E32D0, 9, 0, 0, 0xf0, (int)DAT_007E2D20, 0, 0, 0);   // "DDoorNeighbourType3"
    sub_00495A00((int)DAT_007E32B8, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "DDoorNeighbourDamage3"
    sub_00495A00((int)DAT_007E32A4, 9, 0, 0, 0xf8, (int)DAT_007E2D20, 0, 0, 0);   // "DDoorNeighbourType4"
    sub_00495A00((int)DAT_007E328C, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "DDoorNeighbourDamage4"
    sub_00495A00((int)DAT_007E3278, 9, 0, 0, 0x100, (int)DAT_007E2D20, 0, 0, 0);   // "PDoorNeighbourType1"
    sub_00495A00((int)DAT_007E3260, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "PDoorNeighbourDamage1"
    sub_00495A00((int)DAT_007E324C, 9, 0, 0, 0x108, (int)DAT_007E2D20, 0, 0, 0);   // "PDoorNeighbourType2"
    sub_00495A00((int)DAT_007E3234, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "PDoorNeighbourDamage2"
    sub_00495A00((int)DAT_007E3220, 9, 0, 0, 0x110, (int)DAT_007E2D20, 0, 0, 0);   // "PDoorNeighbourType3"
    sub_00495A00((int)DAT_007E3208, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "PDoorNeighbourDamage3"
    sub_00495A00((int)DAT_007E31F4, 9, 0, 0, 0x118, (int)DAT_007E2D20, 0, 0, 0);   // "PDoorNeighbourType4"
    sub_00495A00((int)DAT_007E31DC, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "PDoorNeighbourDamage4"
    sub_00495A00((int)DAT_007E31C8, 9, 0, 0, 0x120, (int)DAT_007E2D20, 0, 0, 0);   // "HoodNeighbourType1"
    sub_00495A00((int)DAT_007E31B0, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "HoodNeighbourDamage1"
    sub_00495A00((int)DAT_007E319C, 9, 0, 0, 0x128, (int)DAT_007E2D20, 0, 0, 0);   // "HoodNeighbourType2"
    sub_00495A00((int)DAT_007E3184, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "HoodNeighbourDamage2"
    sub_00495A00((int)DAT_007E3170, 9, 0, 0, 0x130, (int)DAT_007E2D20, 0, 0, 0);   // "HoodNeighbourType3"
    sub_00495A00((int)DAT_007E3158, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "HoodNeighbourDamage3"
    sub_00495A00((int)DAT_007E3144, 9, 0, 0, 0x138, (int)DAT_007E2D20, 0, 0, 0);   // "HoodNeighbourType4"
    sub_00495A00((int)DAT_007E312C, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "HoodNeighbourDamage4"
    sub_00495A00((int)DAT_007E3118, 9, 0, 0, 0x140, (int)DAT_007E2D20, 0, 0, 0);   // "TrunkNeighbourType1"
    sub_00495A00((int)DAT_007E3100, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "TrunkNeighbourDamage1"
    sub_00495A00((int)DAT_007E30EC, 9, 0, 0, 0x148, (int)DAT_007E2D20, 0, 0, 0);   // "TrunkNeighbourType2"
    sub_00495A00((int)DAT_007E30D4, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "TrunkNeighbourDamage2"
    sub_00495A00((int)DAT_007E30C0, 9, 0, 0, 0x150, (int)DAT_007E2D20, 0, 0, 0);   // "TrunkNeighbourType3"
    sub_00495A00((int)DAT_007E30A8, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "TrunkNeighbourDamage3"
    sub_00495A00((int)DAT_007E3094, 9, 0, 0, 0x158, (int)DAT_007E2D20, 0, 0, 0);   // "TrunkNeighbourType4"
    sub_00495A00((int)DAT_007E307C, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "TrunkNeighbourDamage4"
    sub_00495A00((int)DAT_007E3068, 9, 0, 0, 0x220, (int)DAT_007E2D20, 0, 0, 0);   // "RoofNeighbourType1"
    sub_00495A00((int)DAT_007E3050, 6, 0, 0, 0x224, 0, 0, 0, 0);   // "RoofNeighbourDamage1"
    sub_00495A00((int)DAT_007E303C, 9, 0, 0, 0x228, (int)DAT_007E2D20, 0, 0, 0);   // "RoofNeighbourType2"
    sub_00495A00((int)DAT_007E3024, 6, 0, 0, 0x22c, 0, 0, 0, 0);   // "RoofNeighbourDamage2"
    sub_00495A00((int)DAT_007E3010, 9, 0, 0, 0x230, (int)DAT_007E2D20, 0, 0, 0);   // "RoofNeighbourType3"
    sub_00495A00((int)DAT_007E2FF8, 6, 0, 0, 0x234, 0, 0, 0, 0);   // "RoofNeighbourDamage3"
    sub_00495A00((int)DAT_007E2FE4, 9, 0, 0, 0x238, (int)DAT_007E2D20, 0, 0, 0);   // "RoofNeighbourType4"
    sub_00495A00((int)DAT_007E2FCC, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "RoofNeighbourDamage4"
}
