// verify: python portal/verify.py reports/to_submit/pc_0061B300.cpp --va 0x0061B300 --bin pc --match 'sub_0061B300'
// bin: pc
// va: 0x0061B300
// what: Registers 12 script fields (0x73780): MinWaveLength, MaxWaveLength, AmplitudeRatio, WindDirectionMean, WindDirectionVariance, SpeedScaleFactor, ... .
// how: twin
// unit: byte twin of xb 0x00200190 (xb_00200190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DFF00[];
extern "C" char DAT_007DFF14[];
extern "C" char DAT_007DFF24[];
extern "C" char DAT_007DFF3C[];
extern "C" char DAT_007DFF50[];
extern "C" char DAT_007DFF68[];
extern "C" char DAT_007DFF7C[];
extern "C" char DAT_007DFF90[];
extern "C" char DAT_007DFFA8[];
extern "C" char DAT_007DFFBC[];
extern "C" char DAT_007DFFCC[];
extern "C" char DAT_007DFFDC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061B300()
{
    sub_00495A00((int)DAT_007DFFDC, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "MinWaveLength"
    sub_00495A00((int)DAT_007DFFCC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxWaveLength"
    sub_00495A00((int)DAT_007DFFBC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "AmplitudeRatio"
    sub_00495A00((int)DAT_007DFFA8, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "WindDirectionMean"
    sub_00495A00((int)DAT_007DFF90, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "WindDirectionVariance"
    sub_00495A00((int)DAT_007DFF7C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "SpeedScaleFactor"
    sub_00495A00((int)DAT_007DFF68, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "ReflectionRedScale"
    sub_00495A00((int)DAT_007DFF50, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "ReflectionGreenScale"
    sub_00495A00((int)DAT_007DFF3C, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ReflectionBlueScale"
    sub_00495A00((int)DAT_007DFF24, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "ReflectionAlphaScale"
    sub_00495A00((int)DAT_007DFF14, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "DetailOpacity"
    sub_00495A00((int)DAT_007DFF00, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "DetailTextureScale"
}
