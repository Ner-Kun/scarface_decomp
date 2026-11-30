// verify: python portal/verify.py reports/to_submit/pc_005D1DE0.cpp --va 0x005D1DE0 --bin pc --match 'sub_005D1DE0'
// bin: pc
// va: 0x005D1DE0
// what: Registers 9 script fields (0x73780): MeterName, LayerName, IconName, DataValue, DataValueMax, MeterAlpha, MeterRed, MeterGreen, MeterBlue.
// how: twin
// unit: byte twin of xb 0x001BDD60 (xb_001BDD60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D6140[];
extern "C" char DAT_007D614C[];
extern "C" char DAT_007D6158[];
extern "C" char DAT_007D6164[];
extern "C" char DAT_007D6170[];
extern "C" char DAT_007D6180[];
extern "C" char DAT_007D618C[];
extern "C" char DAT_007D6198[];
extern "C" char DAT_007D61A4[];
extern "C" unsigned char DAT_00827FD8;
extern "C" unsigned char DAT_008291BC;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005D1DE0()
{
    DAT_008291BC = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D61A4, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "MeterName"
    sub_00495A00((int)DAT_007D6198, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "LayerName"
    sub_00495A00((int)DAT_007D618C, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "IconName"
    sub_00495A00((int)DAT_007D6180, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "DataValue"
    sub_00495A00((int)DAT_007D6170, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "DataValueMax"
    sub_00495A00((int)DAT_007D6164, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "MeterAlpha"
    sub_00495A00((int)DAT_007D6158, 2, 0, 0, 0x8c, 0, 0, 0, 0);   // "MeterRed"
    sub_00495A00((int)DAT_007D614C, 2, 0, 0, 0x90, 0, 0, 0, 0);   // "MeterGreen"
    sub_00495A00((int)DAT_007D6140, 2, 0, 0, 0x94, 0, 0, 0, 0);   // "MeterBlue"
}
