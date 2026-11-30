// verify: python portal/verify.py reports/to_submit/pc_0061D8E0.cpp --va 0x0061D8E0 --bin pc --match 'sub_0061D8E0'
// bin: pc
// va: 0x0061D8E0
// what: Registers 8 script fields (0x73780): noticeDistance, patrolEngageDistance, defendEngageDistance, defendWithdrawDistance, attackDistanceClose, ... .
// how: twin
// unit: byte twin of xb 0x002022D0 (xb_002022D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E0B50[];
extern "C" char DAT_007E0B68[];
extern "C" char DAT_007E0B84[];
extern "C" char DAT_007E0B98[];
extern "C" char DAT_007E0BAC[];
extern "C" char DAT_007E0BC4[];
extern "C" char DAT_007E0BDC[];
extern "C" char DAT_007E0BF4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061D8E0()
{
    sub_00495A00((int)DAT_007E0BF4, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "noticeDistance"
    sub_00495A00((int)DAT_007E0BDC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "patrolEngageDistance"
    sub_00495A00((int)DAT_007E0BC4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "defendEngageDistance"
    sub_00495A00((int)DAT_007E0BAC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "defendWithdrawDistance"
    sub_00495A00((int)DAT_007E0B98, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "attackDistanceClose"
    sub_00495A00((int)DAT_007E0B84, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "attackDistanceFar"
    sub_00495A00((int)DAT_007E0B68, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "attackCircleDistanceClose"
    sub_00495A00((int)DAT_007E0B50, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "attackCircleDistanceFar"
}
