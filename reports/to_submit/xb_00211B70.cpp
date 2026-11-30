// verify: python portal/verify.py reports/to_submit/xb_00211B70.cpp --va 0x00211B70 --bin xb --match 'sub_00211B70'
// bin: xb
// va: 0x00211B70
// what: Registers 6 script fields (0x73780): FrictionCoefficient, RestitutionCoefficient, TangentialRestitutionCoefficient, Density, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044B960[];
extern "C" char DAT_0044B974[];
extern "C" char DAT_0044B990[];
extern "C" char DAT_0044B998[];
extern "C" char DAT_0044B9BC[];
extern "C" char DAT_0044B9D4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00211B70()
{
    sub_00073780((int)DAT_0044B9D4, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FrictionCoefficient"
    sub_00073780((int)DAT_0044B9BC, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "RestitutionCoefficient"
    sub_00073780((int)DAT_0044B998, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "TangentialRestitutionCoefficient"
    sub_00073780((int)DAT_0044B990, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Density"
    sub_00073780((int)DAT_0044B974, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "AngularMomentumDissipation"
    sub_00073780((int)DAT_0044B960, 0x13, 0, 0, 0x28, 0, 0, 0, 0);   // "RestingSensitivity"
}
