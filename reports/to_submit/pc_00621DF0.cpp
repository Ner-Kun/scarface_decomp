// verify: python portal/verify.py reports/to_submit/pc_00621DF0.cpp --va 0x00621DF0 --bin pc --match 'sub_00621DF0'
// bin: pc
// va: 0x00621DF0
// what: Registers 5 script fields (0x73780): FrictionCoefficient, RestitutionCoefficient, TangentialRestitutionCoefficient, LinearRestDetectionThreshold, ... .
// how: twin
// unit: byte twin of xb 0x00205E60 (xb_00205E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3BCC[];
extern "C" char DAT_007E3BEC[];
extern "C" char DAT_007E3C0C[];
extern "C" char DAT_007E3C30[];
extern "C" char DAT_007E3C48[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00621DF0()
{
    sub_00495A00((int)DAT_007E3C48, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "FrictionCoefficient"
    sub_00495A00((int)DAT_007E3C30, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "RestitutionCoefficient"
    sub_00495A00((int)DAT_007E3C0C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "TangentialRestitutionCoefficient"
    sub_00495A00((int)DAT_007E3BEC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LinearRestDetectionThreshold"
    sub_00495A00((int)DAT_007E3BCC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "AngularRestDetectionThreshold"
}
