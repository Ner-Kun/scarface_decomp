// verify: python portal/verify.py reports/to_submit/pc_0056B140.cpp --va 0x0056B140 --bin pc --match 'sub_0056B140'
// bin: pc
// va: 0x0056B140
// what: Registers 5 script fields (0x73780): TargetModeLockForwardSpeed, FollowForwardButtonTime, FollowMinSpeed, MaxHeight, snapObject.
// how: twin
// unit: byte twin of xb 0x0015CFC0 (xb_0015CFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007CEFD8[];
extern "C" char DAT_007CEFE4[];
extern "C" char DAT_007CEFF0[];
extern "C" char DAT_007CF000[];
extern "C" char DAT_007CF018[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0056B140()
{
    sub_00495A00((int)DAT_007CF018, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "TargetModeLockForwardSpeed"
    sub_00495A00((int)DAT_007CF000, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "FollowForwardButtonTime"
    sub_00495A00((int)DAT_007CEFF0, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "FollowMinSpeed"
    sub_00495A00((int)DAT_007CEFE4, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "MaxHeight"
    sub_00495A00((int)DAT_007CEFD8, 2, 0, 0, 0x104, 0, 0, 0, 0);   // "snapObject"
}
