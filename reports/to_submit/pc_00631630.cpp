// verify: python portal/verify.py reports/to_submit/pc_00631630.cpp --va 0x00631630 --bin pc --match 'sub_00631630'
// bin: pc
// va: 0x00631630
// what: Registers 6 script fields (0x73780): lineOfSightTarget, lineOfSightAngleDegrees, lineOfSightTargetOffset, lineOfSightEnterOnce, ... .
// how: twin
// unit: byte twin of xb 0x00212A80 (xb_00212A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E9A70[];
extern "C" char DAT_007E9A88[];
extern "C" char DAT_007E9AA4[];
extern "C" char DAT_007E9ABC[];
extern "C" char DAT_007E9AD4[];
extern "C" char DAT_007E9AEC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00631630()
{
    sub_00495A00((int)DAT_007E9AEC, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "lineOfSightTarget"
    sub_00495A00((int)DAT_007E9AD4, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "lineOfSightAngleDegrees"
    sub_00495A00((int)DAT_007E9ABC, 0x13, 0, 0, 0xa8, 0, 0, 0, 0);   // "lineOfSightTargetOffset"
    sub_00495A00((int)DAT_007E9AA4, 4, 0, 0, 0xb4, 0, 0, 0, 0);   // "lineOfSightEnterOnce"
    sub_00495A00((int)DAT_007E9A88, 8, 0, 0, 0xc8, 0, 0, 0, 0);   // "lineOfSightEnterFunction"
    sub_00495A00((int)DAT_007E9A70, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "lineOfSightExitFunction"
}
