// verify: python portal/verify.py reports/to_submit/pc_00630340.cpp --va 0x00630340 --bin pc --match 'sub_00630340'
// bin: pc
// va: 0x00630340
// what: Registers 6 script fields (0x73780): FrictionCoefficient, RestitutionCoefficient, TangentialRestitutionCoefficient, Density, ... .
// how: twin
// unit: byte twin of xb 0x00211B70 (xb_00211B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E96A0[];
extern "C" char DAT_007E96B4[];
extern "C" char DAT_007E96D0[];
extern "C" char DAT_007E96D8[];
extern "C" char DAT_007E96FC[];
extern "C" char DAT_007E9714[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00630340()
{
    sub_00495A00((int)DAT_007E9714, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "FrictionCoefficient"
    sub_00495A00((int)DAT_007E96FC, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "RestitutionCoefficient"
    sub_00495A00((int)DAT_007E96D8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "TangentialRestitutionCoefficient"
    sub_00495A00((int)DAT_007E96D0, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "Density"
    sub_00495A00((int)DAT_007E96B4, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "AngularMomentumDissipation"
    sub_00495A00((int)DAT_007E96A0, 0x13, 0, 0, 0x28, 0, 0, 0, 0);   // "RestingSensitivity"
}
