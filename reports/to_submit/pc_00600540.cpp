// verify: python portal/verify.py reports/to_submit/pc_00600540.cpp --va 0x00600540 --bin pc --match 'sub_00600540'
// bin: pc
// va: 0x00600540
// what: Registers 8 script fields (0x73780): initialActivity, useNearestAttractPoint, isStaffMember, moveToAndUseNearestAttractPoint, isSticky, ... .
// how: twin
// unit: byte twin of xb 0x001E7000 (xb_001E7000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DC218[];
extern "C" char DAT_007DC228[];
extern "C" char DAT_007DC238[];
extern "C" char DAT_007DC248[];
extern "C" char DAT_007DC254[];
extern "C" char DAT_007DC274[];
extern "C" char DAT_007DC284[];
extern "C" char DAT_007DC29C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00600540()
{
    sub_00495A00((int)DAT_007DC29C, 8, 0, 0, 0x1f4, 0, 0, 0, 0);   // "initialActivity"
    sub_00495A00((int)DAT_007DC284, 4, 0, 0, 0x204, 0, 0, 0, 0);   // "useNearestAttractPoint"
    sub_00495A00((int)DAT_007DC274, 4, 0, 0, 0x207, 0, 0, 0, 0);   // "isStaffMember"
    sub_00495A00((int)DAT_007DC254, 4, 0, 0, 0x205, 0, 0, 0, 0);   // "moveToAndUseNearestAttractPoint"
    sub_00495A00((int)DAT_007DC248, 4, 0, 0, 0x206, 0, 0, 0, 0);   // "isSticky"
    sub_00495A00((int)DAT_007DC238, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "respawnDistance"
    sub_00495A00((int)DAT_007DC228, 6, 0, 0, 0x1fc, 0, 0, 0, 0);   // "deleteAtRange"
    sub_00495A00((int)DAT_007DC218, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "maximumAPRange"
}
