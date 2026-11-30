// verify: python portal/verify.py reports/to_submit/pc_00629080.cpp --va 0x00629080 --bin pc --match 'sub_00629080'
// bin: pc
// va: 0x00629080
// what: Registers 6 script fields (0x73780): AutoBrakeForwardSpeed, AutoBrakeForwardFactorLowSpeed, AutoBrakeForwardFactorHighSpeed, AutoBrakeReverseSpeedKmh, ... .
// how: twin
// unit: byte twin of xb 0x0020BBE0 (xb_0020BBE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E87CC[];
extern "C" char DAT_007E87EC[];
extern "C" char DAT_007E880C[];
extern "C" char DAT_007E8828[];
extern "C" char DAT_007E8848[];
extern "C" char DAT_007E8868[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00629080()
{
    sub_00495A00((int)DAT_007E8868, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "AutoBrakeForwardSpeed"
    sub_00495A00((int)DAT_007E8848, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "AutoBrakeForwardFactorLowSpeed"
    sub_00495A00((int)DAT_007E8828, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "AutoBrakeForwardFactorHighSpeed"
    sub_00495A00((int)DAT_007E880C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "AutoBrakeReverseSpeedKmh"
    sub_00495A00((int)DAT_007E87EC, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "AutoBrakeReverseFactorLowSpeed"
    sub_00495A00((int)DAT_007E87CC, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "AutoBrakeReverseFactorHighSpeed"
}
