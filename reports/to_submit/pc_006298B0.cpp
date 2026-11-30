// verify: python portal/verify.py reports/to_submit/pc_006298B0.cpp --va 0x006298B0 --bin pc --match 'sub_006298B0'
// bin: pc
// va: 0x006298B0
// what: Registers 8 script fields (0x73780): coverFrontType, coverRearType, coverDistFromFront, coverDistFromRear, coverFrontAngleMin, coverFrontAngleMax, ... .
// how: twin
// unit: byte twin of xb 0x0020C140 (xb_0020C140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007CB460[];
extern "C" char DAT_007E8C00[];
extern "C" char DAT_007E8C14[];
extern "C" char DAT_007E8C28[];
extern "C" char DAT_007E8C3C[];
extern "C" char DAT_007E8C50[];
extern "C" char DAT_007E8C64[];
extern "C" char DAT_007E8C78[];
extern "C" char DAT_007E8C88[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006298B0()
{
    sub_00495A00((int)DAT_007E8C88, 9, 0, 0, 0x20, (int)DAT_007CB460, 0, 0, 0);   // "coverFrontType"
    sub_00495A00((int)DAT_007E8C78, 9, 0, 0, 0x24, (int)DAT_007CB460, 0, 0, 0);   // "coverRearType"
    sub_00495A00((int)DAT_007E8C64, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "coverDistFromFront"
    sub_00495A00((int)DAT_007E8C50, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "coverDistFromRear"
    sub_00495A00((int)DAT_007E8C3C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "coverFrontAngleMin"
    sub_00495A00((int)DAT_007E8C28, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "coverFrontAngleMax"
    sub_00495A00((int)DAT_007E8C14, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "coverRearAngleMin"
    sub_00495A00((int)DAT_007E8C00, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "coverRearAngleMax"
}
