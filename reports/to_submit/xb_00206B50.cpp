// verify: python portal/verify.py reports/to_submit/xb_00206B50.cpp --va 0x00206B50 --bin xb --match 'sub_00206B50'
// bin: xb
// va: 0x00206B50
// what: Registers 29 script fields (0x73780): GenericADamageProperties, GenericBDamageProperties, GenericCDamageProperties, GenericDDamageProperties, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00446108[];
extern "C" char DAT_00446120[];
extern "C" char DAT_0044613C[];
extern "C" char DAT_00446158[];
extern "C" char DAT_00446174[];
extern "C" char DAT_00446190[];
extern "C" char DAT_004461AC[];
extern "C" char DAT_004461C8[];
extern "C" char DAT_004461E0[];
extern "C" char DAT_004461F8[];
extern "C" char DAT_00446210[];
extern "C" char DAT_00446228[];
extern "C" char DAT_00446244[];
extern "C" char DAT_00446260[];
extern "C" char DAT_0044627C[];
extern "C" char DAT_00446298[];
extern "C" char DAT_004462B4[];
extern "C" char DAT_004462D0[];
extern "C" char DAT_004462EC[];
extern "C" char DAT_00446308[];
extern "C" char DAT_00446324[];
extern "C" char DAT_00446340[];
extern "C" char DAT_0044635C[];
extern "C" char DAT_00446378[];
extern "C" char DAT_00446394[];
extern "C" char DAT_004463B0[];
extern "C" char DAT_004463CC[];
extern "C" char DAT_004463E8[];
extern "C" char DAT_00446404[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206B50()
{
    sub_00073780((int)DAT_00446404, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "GenericADamageProperties"
    sub_00073780((int)DAT_004463E8, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericBDamageProperties"
    sub_00073780((int)DAT_004463CC, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "GenericCDamageProperties"
    sub_00073780((int)DAT_004463B0, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "GenericDDamageProperties"
    sub_00073780((int)DAT_00446394, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericEDamageProperties"
    sub_00073780((int)DAT_00446378, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericFDamageProperties"
    sub_00073780((int)DAT_0044635C, 0x10, 0, 0, 0x50, 0, 0, 0, 0);   // "GenericGDamageProperties"
    sub_00073780((int)DAT_00446340, 0x10, 0, 0, 0x58, 0, 0, 0, 0);   // "GenericHDamageProperties"
    sub_00073780((int)DAT_00446324, 0x10, 0, 0, 0x60, 0, 0, 0, 0);   // "GenericIDamageProperties"
    sub_00073780((int)DAT_00446308, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "GenericJDamageProperties"
    sub_00073780((int)DAT_004462EC, 0x10, 0, 0, 0x70, 0, 0, 0, 0);   // "GenericKDamageProperties"
    sub_00073780((int)DAT_004462D0, 0x10, 0, 0, 0x78, 0, 0, 0, 0);   // "GenericLDamageProperties"
    sub_00073780((int)DAT_004462B4, 0x10, 0, 0, 0x80, 0, 0, 0, 0);   // "FDQuarterDamageProperties"
    sub_00073780((int)DAT_00446298, 0x10, 0, 0, 0x88, 0, 0, 0, 0);   // "RDQuarterDamageProperties"
    sub_00073780((int)DAT_0044627C, 0x10, 0, 0, 0x90, 0, 0, 0, 0);   // "FPQuarterDamageProperties"
    sub_00073780((int)DAT_00446260, 0x10, 0, 0, 0x98, 0, 0, 0, 0);   // "RPQuarterDamageProperties"
    sub_00073780((int)DAT_00446244, 0x10, 0, 0, 0xa0, 0, 0, 0, 0);   // "FrontBumperDamageProperties"
    sub_00073780((int)DAT_00446228, 0x10, 0, 0, 0xa8, 0, 0, 0, 0);   // "RearBumperDamageProperties"
    sub_00073780((int)DAT_00446210, 0x10, 0, 0, 0xb0, 0, 0, 0, 0);   // "DDoorDamageProperties"
    sub_00073780((int)DAT_004461F8, 0x10, 0, 0, 0xb8, 0, 0, 0, 0);   // "PDoorDamageProperties"
    sub_00073780((int)DAT_004461E0, 0x10, 0, 0, 0xc0, 0, 0, 0, 0);   // "HoodDamageProperties"
    sub_00073780((int)DAT_004461C8, 0x10, 0, 0, 0xc8, 0, 0, 0, 0);   // "TrunkDamageProperties"
    sub_00073780((int)DAT_004461AC, 0x10, 0, 0, 0xd0, 0, 0, 0, 0);   // "FDWindowDamageProperties"
    sub_00073780((int)DAT_00446190, 0x10, 0, 0, 0xd8, 0, 0, 0, 0);   // "FPWindowDamageProperties"
    sub_00073780((int)DAT_00446174, 0x10, 0, 0, 0xe0, 0, 0, 0, 0);   // "RDWindowDamageProperties"
    sub_00073780((int)DAT_00446158, 0x10, 0, 0, 0xe8, 0, 0, 0, 0);   // "RPWindowDamageProperties"
    sub_00073780((int)DAT_0044613C, 0x10, 0, 0, 0xf0, 0, 0, 0, 0);   // "WindshieldDamageProperties"
    sub_00073780((int)DAT_00446120, 0x10, 0, 0, 0xf8, 0, 0, 0, 0);   // "RearWindowDamageProperties"
    sub_00073780((int)DAT_00446108, 0x10, 0, 0, 0x100, 0, 0, 0, 0);   // "RoofDamageProperties"
}
