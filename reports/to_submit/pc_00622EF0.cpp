// verify: python portal/verify.py reports/to_submit/pc_00622EF0.cpp --va 0x00622EF0 --bin pc --match 'sub_00622EF0'
// bin: pc
// va: 0x00622EF0
// what: Registers 29 script fields (0x73780): GenericADamageProperties, GenericBDamageProperties, GenericCDamageProperties, GenericDDamageProperties, ... .
// how: twin
// unit: byte twin of xb 0x00206B50 (xb_00206B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E45B0[];
extern "C" char DAT_007E45C8[];
extern "C" char DAT_007E45E4[];
extern "C" char DAT_007E4600[];
extern "C" char DAT_007E461C[];
extern "C" char DAT_007E4638[];
extern "C" char DAT_007E4654[];
extern "C" char DAT_007E4670[];
extern "C" char DAT_007E4688[];
extern "C" char DAT_007E46A0[];
extern "C" char DAT_007E46B8[];
extern "C" char DAT_007E46D0[];
extern "C" char DAT_007E46EC[];
extern "C" char DAT_007E4708[];
extern "C" char DAT_007E4724[];
extern "C" char DAT_007E4740[];
extern "C" char DAT_007E475C[];
extern "C" char DAT_007E4778[];
extern "C" char DAT_007E4794[];
extern "C" char DAT_007E47B0[];
extern "C" char DAT_007E47CC[];
extern "C" char DAT_007E47E8[];
extern "C" char DAT_007E4804[];
extern "C" char DAT_007E4820[];
extern "C" char DAT_007E483C[];
extern "C" char DAT_007E4858[];
extern "C" char DAT_007E4874[];
extern "C" char DAT_007E4890[];
extern "C" char DAT_007E48AC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622EF0()
{
    sub_00495A00((int)DAT_007E48AC, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "GenericADamageProperties"
    sub_00495A00((int)DAT_007E4890, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericBDamageProperties"
    sub_00495A00((int)DAT_007E4874, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "GenericCDamageProperties"
    sub_00495A00((int)DAT_007E4858, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "GenericDDamageProperties"
    sub_00495A00((int)DAT_007E483C, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericEDamageProperties"
    sub_00495A00((int)DAT_007E4820, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericFDamageProperties"
    sub_00495A00((int)DAT_007E4804, 0x10, 0, 0, 0x50, 0, 0, 0, 0);   // "GenericGDamageProperties"
    sub_00495A00((int)DAT_007E47E8, 0x10, 0, 0, 0x58, 0, 0, 0, 0);   // "GenericHDamageProperties"
    sub_00495A00((int)DAT_007E47CC, 0x10, 0, 0, 0x60, 0, 0, 0, 0);   // "GenericIDamageProperties"
    sub_00495A00((int)DAT_007E47B0, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "GenericJDamageProperties"
    sub_00495A00((int)DAT_007E4794, 0x10, 0, 0, 0x70, 0, 0, 0, 0);   // "GenericKDamageProperties"
    sub_00495A00((int)DAT_007E4778, 0x10, 0, 0, 0x78, 0, 0, 0, 0);   // "GenericLDamageProperties"
    sub_00495A00((int)DAT_007E475C, 0x10, 0, 0, 0x80, 0, 0, 0, 0);   // "FDQuarterDamageProperties"
    sub_00495A00((int)DAT_007E4740, 0x10, 0, 0, 0x88, 0, 0, 0, 0);   // "RDQuarterDamageProperties"
    sub_00495A00((int)DAT_007E4724, 0x10, 0, 0, 0x90, 0, 0, 0, 0);   // "FPQuarterDamageProperties"
    sub_00495A00((int)DAT_007E4708, 0x10, 0, 0, 0x98, 0, 0, 0, 0);   // "RPQuarterDamageProperties"
    sub_00495A00((int)DAT_007E46EC, 0x10, 0, 0, 0xa0, 0, 0, 0, 0);   // "FrontBumperDamageProperties"
    sub_00495A00((int)DAT_007E46D0, 0x10, 0, 0, 0xa8, 0, 0, 0, 0);   // "RearBumperDamageProperties"
    sub_00495A00((int)DAT_007E46B8, 0x10, 0, 0, 0xb0, 0, 0, 0, 0);   // "DDoorDamageProperties"
    sub_00495A00((int)DAT_007E46A0, 0x10, 0, 0, 0xb8, 0, 0, 0, 0);   // "PDoorDamageProperties"
    sub_00495A00((int)DAT_007E4688, 0x10, 0, 0, 0xc0, 0, 0, 0, 0);   // "HoodDamageProperties"
    sub_00495A00((int)DAT_007E4670, 0x10, 0, 0, 0xc8, 0, 0, 0, 0);   // "TrunkDamageProperties"
    sub_00495A00((int)DAT_007E4654, 0x10, 0, 0, 0xd0, 0, 0, 0, 0);   // "FDWindowDamageProperties"
    sub_00495A00((int)DAT_007E4638, 0x10, 0, 0, 0xd8, 0, 0, 0, 0);   // "FPWindowDamageProperties"
    sub_00495A00((int)DAT_007E461C, 0x10, 0, 0, 0xe0, 0, 0, 0, 0);   // "RDWindowDamageProperties"
    sub_00495A00((int)DAT_007E4600, 0x10, 0, 0, 0xe8, 0, 0, 0, 0);   // "RPWindowDamageProperties"
    sub_00495A00((int)DAT_007E45E4, 0x10, 0, 0, 0xf0, 0, 0, 0, 0);   // "WindshieldDamageProperties"
    sub_00495A00((int)DAT_007E45C8, 0x10, 0, 0, 0xf8, 0, 0, 0, 0);   // "RearWindowDamageProperties"
    sub_00495A00((int)DAT_007E45B0, 0x10, 0, 0, 0x100, 0, 0, 0, 0);   // "RoofDamageProperties"
}
