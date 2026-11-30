// verify: python portal/verify.py reports/to_submit/xb_002022D0.cpp --va 0x002022D0 --bin xb --match 'sub_002022D0'
// bin: xb
// va: 0x002022D0
// what: Registers 8 script fields (0x73780): noticeDistance, patrolEngageDistance, defendEngageDistance, defendWithdrawDistance, attackDistanceClose, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00442200[];
extern "C" char DAT_00442218[];
extern "C" char DAT_00442234[];
extern "C" char DAT_00442248[];
extern "C" char DAT_0044225C[];
extern "C" char DAT_00442274[];
extern "C" char DAT_0044228C[];
extern "C" char DAT_004422A4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002022D0()
{
    sub_00073780((int)DAT_004422A4, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "noticeDistance"
    sub_00073780((int)DAT_0044228C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "patrolEngageDistance"
    sub_00073780((int)DAT_00442274, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "defendEngageDistance"
    sub_00073780((int)DAT_0044225C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "defendWithdrawDistance"
    sub_00073780((int)DAT_00442248, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "attackDistanceClose"
    sub_00073780((int)DAT_00442234, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "attackDistanceFar"
    sub_00073780((int)DAT_00442218, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "attackCircleDistanceClose"
    sub_00073780((int)DAT_00442200, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "attackCircleDistanceFar"
}
