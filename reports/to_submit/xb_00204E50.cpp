// verify: python portal/verify.py reports/to_submit/xb_00204E50.cpp --va 0x00204E50 --bin xb --match 'sub_00204E50'
// bin: xb
// va: 0x00204E50
// what: Registers 88 script fields (0x73780): FDQuarterNeighbourType1, FDQuarterNeighbourDamage1, FDQuarterNeighbourType2, FDQuarterNeighbourDamage2, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00444718[];
extern "C" char DAT_004449C4[];
extern "C" char DAT_004449DC[];
extern "C" char DAT_004449F0[];
extern "C" char DAT_00444A08[];
extern "C" char DAT_00444A1C[];
extern "C" char DAT_00444A34[];
extern "C" char DAT_00444A48[];
extern "C" char DAT_00444A60[];
extern "C" char DAT_00444A74[];
extern "C" char DAT_00444A8C[];
extern "C" char DAT_00444AA0[];
extern "C" char DAT_00444AB8[];
extern "C" char DAT_00444ACC[];
extern "C" char DAT_00444AE4[];
extern "C" char DAT_00444AF8[];
extern "C" char DAT_00444B10[];
extern "C" char DAT_00444B24[];
extern "C" char DAT_00444B3C[];
extern "C" char DAT_00444B50[];
extern "C" char DAT_00444B68[];
extern "C" char DAT_00444B7C[];
extern "C" char DAT_00444B94[];
extern "C" char DAT_00444BA8[];
extern "C" char DAT_00444BC0[];
extern "C" char DAT_00444BD4[];
extern "C" char DAT_00444BEC[];
extern "C" char DAT_00444C00[];
extern "C" char DAT_00444C18[];
extern "C" char DAT_00444C2C[];
extern "C" char DAT_00444C44[];
extern "C" char DAT_00444C58[];
extern "C" char DAT_00444C70[];
extern "C" char DAT_00444C84[];
extern "C" char DAT_00444C9C[];
extern "C" char DAT_00444CB0[];
extern "C" char DAT_00444CC8[];
extern "C" char DAT_00444CDC[];
extern "C" char DAT_00444CF4[];
extern "C" char DAT_00444D08[];
extern "C" char DAT_00444D20[];
extern "C" char DAT_00444D34[];
extern "C" char DAT_00444D50[];
extern "C" char DAT_00444D6C[];
extern "C" char DAT_00444D88[];
extern "C" char DAT_00444DA4[];
extern "C" char DAT_00444DC0[];
extern "C" char DAT_00444DDC[];
extern "C" char DAT_00444DF8[];
extern "C" char DAT_00444E14[];
extern "C" char DAT_00444E30[];
extern "C" char DAT_00444E4C[];
extern "C" char DAT_00444E68[];
extern "C" char DAT_00444E84[];
extern "C" char DAT_00444EA0[];
extern "C" char DAT_00444EBC[];
extern "C" char DAT_00444ED8[];
extern "C" char DAT_00444EF4[];
extern "C" char DAT_00444F10[];
extern "C" char DAT_00444F28[];
extern "C" char DAT_00444F44[];
extern "C" char DAT_00444F5C[];
extern "C" char DAT_00444F78[];
extern "C" char DAT_00444F90[];
extern "C" char DAT_00444FAC[];
extern "C" char DAT_00444FC4[];
extern "C" char DAT_00444FE0[];
extern "C" char DAT_00444FF8[];
extern "C" char DAT_00445014[];
extern "C" char DAT_0044502C[];
extern "C" char DAT_00445048[];
extern "C" char DAT_00445060[];
extern "C" char DAT_0044507C[];
extern "C" char DAT_00445094[];
extern "C" char DAT_004450B0[];
extern "C" char DAT_004450C8[];
extern "C" char DAT_004450E4[];
extern "C" char DAT_004450FC[];
extern "C" char DAT_00445118[];
extern "C" char DAT_00445130[];
extern "C" char DAT_0044514C[];
extern "C" char DAT_00445164[];
extern "C" char DAT_00445180[];
extern "C" char DAT_00445198[];
extern "C" char DAT_004451B4[];
extern "C" char DAT_004451CC[];
extern "C" char DAT_004451E8[];
extern "C" char DAT_00445200[];
extern "C" char DAT_0044521C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00204E50()
{
    sub_00073780((int)DAT_0044521C, 9, 0, 0, 0x20, (int)DAT_00444718, 0, 0, 0);   // "FDQuarterNeighbourType1"
    sub_00073780((int)DAT_00445200, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage1"
    sub_00073780((int)DAT_004451E8, 9, 0, 0, 0x28, (int)DAT_00444718, 0, 0, 0);   // "FDQuarterNeighbourType2"
    sub_00073780((int)DAT_004451CC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage2"
    sub_00073780((int)DAT_004451B4, 9, 0, 0, 0x30, (int)DAT_00444718, 0, 0, 0);   // "FDQuarterNeighbourType3"
    sub_00073780((int)DAT_00445198, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage3"
    sub_00073780((int)DAT_00445180, 9, 0, 0, 0x38, (int)DAT_00444718, 0, 0, 0);   // "FDQuarterNeighbourType4"
    sub_00073780((int)DAT_00445164, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "FDQuarterNeighbourDamage4"
    sub_00073780((int)DAT_0044514C, 9, 0, 0, 0x40, (int)DAT_00444718, 0, 0, 0);   // "RDQuarterNeighbourType1"
    sub_00073780((int)DAT_00445130, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage1"
    sub_00073780((int)DAT_00445118, 9, 0, 0, 0x48, (int)DAT_00444718, 0, 0, 0);   // "RDQuarterNeighbourType2"
    sub_00073780((int)DAT_004450FC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage2"
    sub_00073780((int)DAT_004450E4, 9, 0, 0, 0x50, (int)DAT_00444718, 0, 0, 0);   // "RDQuarterNeighbourType3"
    sub_00073780((int)DAT_004450C8, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage3"
    sub_00073780((int)DAT_004450B0, 9, 0, 0, 0x58, (int)DAT_00444718, 0, 0, 0);   // "RDQuarterNeighbourType4"
    sub_00073780((int)DAT_00445094, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "RDQuarterNeighbourDamage4"
    sub_00073780((int)DAT_0044507C, 9, 0, 0, 0x60, (int)DAT_00444718, 0, 0, 0);   // "FPQuarterNeighbourType1"
    sub_00073780((int)DAT_00445060, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage1"
    sub_00073780((int)DAT_00445048, 9, 0, 0, 0x68, (int)DAT_00444718, 0, 0, 0);   // "FPQuarterNeighbourType2"
    sub_00073780((int)DAT_0044502C, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage2"
    sub_00073780((int)DAT_00445014, 9, 0, 0, 0x70, (int)DAT_00444718, 0, 0, 0);   // "FPQuarterNeighbourType3"
    sub_00073780((int)DAT_00444FF8, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage3"
    sub_00073780((int)DAT_00444FE0, 9, 0, 0, 0x78, (int)DAT_00444718, 0, 0, 0);   // "FPQuarterNeighbourType4"
    sub_00073780((int)DAT_00444FC4, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "FPQuarterNeighbourDamage4"
    sub_00073780((int)DAT_00444FAC, 9, 0, 0, 0x80, (int)DAT_00444718, 0, 0, 0);   // "RPQuarterNeighbourType1"
    sub_00073780((int)DAT_00444F90, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage1"
    sub_00073780((int)DAT_00444F78, 9, 0, 0, 0x88, (int)DAT_00444718, 0, 0, 0);   // "RPQuarterNeighbourType2"
    sub_00073780((int)DAT_00444F5C, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage2"
    sub_00073780((int)DAT_00444F44, 9, 0, 0, 0x90, (int)DAT_00444718, 0, 0, 0);   // "RPQuarterNeighbourType3"
    sub_00073780((int)DAT_00444F28, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage3"
    sub_00073780((int)DAT_00444F10, 9, 0, 0, 0x98, (int)DAT_00444718, 0, 0, 0);   // "RPQuarterNeighbourType4"
    sub_00073780((int)DAT_00444EF4, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "RPQuarterNeighbourDamage4"
    sub_00073780((int)DAT_00444ED8, 9, 0, 0, 0xa0, (int)DAT_00444718, 0, 0, 0);   // "FrontBumperNeighbourType1"
    sub_00073780((int)DAT_00444EBC, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage1"
    sub_00073780((int)DAT_00444EA0, 9, 0, 0, 0xa8, (int)DAT_00444718, 0, 0, 0);   // "FrontBumperNeighbourType2"
    sub_00073780((int)DAT_00444E84, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage2"
    sub_00073780((int)DAT_00444E68, 9, 0, 0, 0xb0, (int)DAT_00444718, 0, 0, 0);   // "FrontBumperNeighbourType3"
    sub_00073780((int)DAT_00444E4C, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage3"
    sub_00073780((int)DAT_00444E30, 9, 0, 0, 0xb8, (int)DAT_00444718, 0, 0, 0);   // "FrontBumperNeighbourType4"
    sub_00073780((int)DAT_00444E14, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "FrontBumperNeighbourDamage4"
    sub_00073780((int)DAT_00444DF8, 9, 0, 0, 0xc0, (int)DAT_00444718, 0, 0, 0);   // "RearBumperNeighbourType1"
    sub_00073780((int)DAT_00444DDC, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "RearBumperNeighbourDamage1"
    sub_00073780((int)DAT_00444DC0, 9, 0, 0, 0xc8, (int)DAT_00444718, 0, 0, 0);   // "RearBumperNeighbourType2"
    sub_00073780((int)DAT_00444DA4, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "RearBumperNeighbourDamage2"
    sub_00073780((int)DAT_00444D88, 9, 0, 0, 0xd0, (int)DAT_00444718, 0, 0, 0);   // "RearBumperNeighbourType3"
    sub_00073780((int)DAT_00444D6C, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "RearBumperNeighbourDamage3"
    sub_00073780((int)DAT_00444D50, 9, 0, 0, 0xd8, (int)DAT_00444718, 0, 0, 0);   // "RearBumperNeighbourType4"
    sub_00073780((int)DAT_00444D34, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "RearBumperNeighbourDamage4"
    sub_00073780((int)DAT_00444D20, 9, 0, 0, 0xe0, (int)DAT_00444718, 0, 0, 0);   // "DDoorNeighbourType1"
    sub_00073780((int)DAT_00444D08, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "DDoorNeighbourDamage1"
    sub_00073780((int)DAT_00444CF4, 9, 0, 0, 0xe8, (int)DAT_00444718, 0, 0, 0);   // "DDoorNeighbourType2"
    sub_00073780((int)DAT_00444CDC, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "DDoorNeighbourDamage2"
    sub_00073780((int)DAT_00444CC8, 9, 0, 0, 0xf0, (int)DAT_00444718, 0, 0, 0);   // "DDoorNeighbourType3"
    sub_00073780((int)DAT_00444CB0, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "DDoorNeighbourDamage3"
    sub_00073780((int)DAT_00444C9C, 9, 0, 0, 0xf8, (int)DAT_00444718, 0, 0, 0);   // "DDoorNeighbourType4"
    sub_00073780((int)DAT_00444C84, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "DDoorNeighbourDamage4"
    sub_00073780((int)DAT_00444C70, 9, 0, 0, 0x100, (int)DAT_00444718, 0, 0, 0);   // "PDoorNeighbourType1"
    sub_00073780((int)DAT_00444C58, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "PDoorNeighbourDamage1"
    sub_00073780((int)DAT_00444C44, 9, 0, 0, 0x108, (int)DAT_00444718, 0, 0, 0);   // "PDoorNeighbourType2"
    sub_00073780((int)DAT_00444C2C, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "PDoorNeighbourDamage2"
    sub_00073780((int)DAT_00444C18, 9, 0, 0, 0x110, (int)DAT_00444718, 0, 0, 0);   // "PDoorNeighbourType3"
    sub_00073780((int)DAT_00444C00, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "PDoorNeighbourDamage3"
    sub_00073780((int)DAT_00444BEC, 9, 0, 0, 0x118, (int)DAT_00444718, 0, 0, 0);   // "PDoorNeighbourType4"
    sub_00073780((int)DAT_00444BD4, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "PDoorNeighbourDamage4"
    sub_00073780((int)DAT_00444BC0, 9, 0, 0, 0x120, (int)DAT_00444718, 0, 0, 0);   // "HoodNeighbourType1"
    sub_00073780((int)DAT_00444BA8, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "HoodNeighbourDamage1"
    sub_00073780((int)DAT_00444B94, 9, 0, 0, 0x128, (int)DAT_00444718, 0, 0, 0);   // "HoodNeighbourType2"
    sub_00073780((int)DAT_00444B7C, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "HoodNeighbourDamage2"
    sub_00073780((int)DAT_00444B68, 9, 0, 0, 0x130, (int)DAT_00444718, 0, 0, 0);   // "HoodNeighbourType3"
    sub_00073780((int)DAT_00444B50, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "HoodNeighbourDamage3"
    sub_00073780((int)DAT_00444B3C, 9, 0, 0, 0x138, (int)DAT_00444718, 0, 0, 0);   // "HoodNeighbourType4"
    sub_00073780((int)DAT_00444B24, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "HoodNeighbourDamage4"
    sub_00073780((int)DAT_00444B10, 9, 0, 0, 0x140, (int)DAT_00444718, 0, 0, 0);   // "TrunkNeighbourType1"
    sub_00073780((int)DAT_00444AF8, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "TrunkNeighbourDamage1"
    sub_00073780((int)DAT_00444AE4, 9, 0, 0, 0x148, (int)DAT_00444718, 0, 0, 0);   // "TrunkNeighbourType2"
    sub_00073780((int)DAT_00444ACC, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "TrunkNeighbourDamage2"
    sub_00073780((int)DAT_00444AB8, 9, 0, 0, 0x150, (int)DAT_00444718, 0, 0, 0);   // "TrunkNeighbourType3"
    sub_00073780((int)DAT_00444AA0, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "TrunkNeighbourDamage3"
    sub_00073780((int)DAT_00444A8C, 9, 0, 0, 0x158, (int)DAT_00444718, 0, 0, 0);   // "TrunkNeighbourType4"
    sub_00073780((int)DAT_00444A74, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "TrunkNeighbourDamage4"
    sub_00073780((int)DAT_00444A60, 9, 0, 0, 0x220, (int)DAT_00444718, 0, 0, 0);   // "RoofNeighbourType1"
    sub_00073780((int)DAT_00444A48, 6, 0, 0, 0x224, 0, 0, 0, 0);   // "RoofNeighbourDamage1"
    sub_00073780((int)DAT_00444A34, 9, 0, 0, 0x228, (int)DAT_00444718, 0, 0, 0);   // "RoofNeighbourType2"
    sub_00073780((int)DAT_00444A1C, 6, 0, 0, 0x22c, 0, 0, 0, 0);   // "RoofNeighbourDamage2"
    sub_00073780((int)DAT_00444A08, 9, 0, 0, 0x230, (int)DAT_00444718, 0, 0, 0);   // "RoofNeighbourType3"
    sub_00073780((int)DAT_004449F0, 6, 0, 0, 0x234, 0, 0, 0, 0);   // "RoofNeighbourDamage3"
    sub_00073780((int)DAT_004449DC, 9, 0, 0, 0x238, (int)DAT_00444718, 0, 0, 0);   // "RoofNeighbourType4"
    sub_00073780((int)DAT_004449C4, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "RoofNeighbourDamage4"
}
