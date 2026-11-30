// verify: python portal/verify.py reports/to_submit/xb_00204B20.cpp --va 0x00204B20 --bin xb --match 'sub_00204B20'
// bin: xb
// va: 0x00204B20
// what: Registers 29 script fields (0x73780): GenericADamageFactor, GenericBDamageFactor, GenericCDamageFactor, GenericDDamageFactor, GenericEDamageFactor, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00444720[];
extern "C" char DAT_00444734[];
extern "C" char DAT_0044474C[];
extern "C" char DAT_00444764[];
extern "C" char DAT_0044477C[];
extern "C" char DAT_00444794[];
extern "C" char DAT_004447AC[];
extern "C" char DAT_004447C4[];
extern "C" char DAT_004447D8[];
extern "C" char DAT_004447EC[];
extern "C" char DAT_00444800[];
extern "C" char DAT_00444814[];
extern "C" char DAT_0044482C[];
extern "C" char DAT_00444844[];
extern "C" char DAT_0044485C[];
extern "C" char DAT_00444874[];
extern "C" char DAT_0044488C[];
extern "C" char DAT_004448A4[];
extern "C" char DAT_004448BC[];
extern "C" char DAT_004448D4[];
extern "C" char DAT_004448EC[];
extern "C" char DAT_00444904[];
extern "C" char DAT_0044491C[];
extern "C" char DAT_00444934[];
extern "C" char DAT_0044494C[];
extern "C" char DAT_00444964[];
extern "C" char DAT_0044497C[];
extern "C" char DAT_00444994[];
extern "C" char DAT_004449AC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00204B20()
{
    sub_00073780((int)DAT_004449AC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "GenericADamageFactor"
    sub_00073780((int)DAT_00444994, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "GenericBDamageFactor"
    sub_00073780((int)DAT_0044497C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "GenericCDamageFactor"
    sub_00073780((int)DAT_00444964, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "GenericDDamageFactor"
    sub_00073780((int)DAT_0044494C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "GenericEDamageFactor"
    sub_00073780((int)DAT_00444934, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "GenericFDamageFactor"
    sub_00073780((int)DAT_0044491C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "GenericGDamageFactor"
    sub_00073780((int)DAT_00444904, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "GenericHDamageFactor"
    sub_00073780((int)DAT_004448EC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "GenericIDamageFactor"
    sub_00073780((int)DAT_004448D4, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "GenericJDamageFactor"
    sub_00073780((int)DAT_004448BC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericKDamageFactor"
    sub_00073780((int)DAT_004448A4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "GenericLDamageFactor"
    sub_00073780((int)DAT_0044488C, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "FDQuarterDamageFactor"
    sub_00073780((int)DAT_00444874, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RDQuarterDamageFactor"
    sub_00073780((int)DAT_0044485C, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "FPQuarterDamageFactor"
    sub_00073780((int)DAT_00444844, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "RPQuarterDamageFactor"
    sub_00073780((int)DAT_0044482C, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "FrontBumperDamageFactor"
    sub_00073780((int)DAT_00444814, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "RearBumperDamageFactor"
    sub_00073780((int)DAT_00444800, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "DDoorDamageFactor"
    sub_00073780((int)DAT_004447EC, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "PDoorDamageFactor"
    sub_00073780((int)DAT_004447D8, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "HoodDamageFactor"
    sub_00073780((int)DAT_004447C4, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "TrunkDamageFactor"
    sub_00073780((int)DAT_004447AC, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "FDWindowDamageFactor"
    sub_00073780((int)DAT_00444794, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "FPWindowDamageFactor"
    sub_00073780((int)DAT_0044477C, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "RDWindowDamageFactor"
    sub_00073780((int)DAT_00444764, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "RPWindowDamageFactor"
    sub_00073780((int)DAT_0044474C, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "WindshieldDamageFactor"
    sub_00073780((int)DAT_00444734, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "RearWindowDamageFactor"
    sub_00073780((int)DAT_00444720, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "RoofDamageFactor"
}
