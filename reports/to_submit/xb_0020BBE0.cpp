// verify: python portal/verify.py reports/to_submit/xb_0020BBE0.cpp --va 0x0020BBE0 --bin xb --match 'sub_0020BBE0'
// bin: xb
// va: 0x0020BBE0
// what: Registers 6 script fields (0x73780): AutoBrakeForwardSpeed, AutoBrakeForwardFactorLowSpeed, AutoBrakeForwardFactorHighSpeed, AutoBrakeReverseSpeedKmh, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044A900[];
extern "C" char DAT_0044A920[];
extern "C" char DAT_0044A940[];
extern "C" char DAT_0044A95C[];
extern "C" char DAT_0044A97C[];
extern "C" char DAT_0044A99C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020BBE0()
{
    sub_00073780((int)DAT_0044A99C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "AutoBrakeForwardSpeed"
    sub_00073780((int)DAT_0044A97C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "AutoBrakeForwardFactorLowSpeed"
    sub_00073780((int)DAT_0044A95C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "AutoBrakeForwardFactorHighSpeed"
    sub_00073780((int)DAT_0044A940, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "AutoBrakeReverseSpeedKmh"
    sub_00073780((int)DAT_0044A920, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "AutoBrakeReverseFactorLowSpeed"
    sub_00073780((int)DAT_0044A900, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "AutoBrakeReverseFactorHighSpeed"
}
