// verify: python portal/verify.py reports/to_submit/pc_00618760.cpp --va 0x00618760 --bin pc --match 'sub_00618760'
// bin: pc
// va: 0x00618760
// what: Registers 11 script fields (0x73780): AllowRun, AllowSprint, WalkForwardSpeedScale, RunForwardSpeedScale, SprintForwardSpeedScale, ... .
// how: twin
// unit: byte twin of xb 0x001FD950 (xb_001FD950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DEE94[];
extern "C" char DAT_007DEEB0[];
extern "C" char DAT_007DEEC8[];
extern "C" char DAT_007DEEE0[];
extern "C" char DAT_007DEEFC[];
extern "C" char DAT_007DEF14[];
extern "C" char DAT_007DEF2C[];
extern "C" char DAT_007DEF44[];
extern "C" char DAT_007DEF5C[];
extern "C" char DAT_007DEF74[];
extern "C" char DAT_007DEF80[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00618760()
{
    sub_00495A00((int)DAT_007DEF80, 4, 0, 0, 0x24, 0, 0, 0, 0);   // "AllowRun"
    sub_00495A00((int)DAT_007DEF74, 4, 0, 0, 0x25, 0, 0, 0, 0);   // "AllowSprint"
    sub_00495A00((int)DAT_007DEF5C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "WalkForwardSpeedScale"
    sub_00495A00((int)DAT_007DEF44, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "RunForwardSpeedScale"
    sub_00495A00((int)DAT_007DEF2C, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "SprintForwardSpeedScale"
    sub_00495A00((int)DAT_007DEF14, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "WalkBackwardSpeedScale"
    sub_00495A00((int)DAT_007DEEFC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "RunBackwardSpeedScale"
    sub_00495A00((int)DAT_007DEEE0, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "SprintBackwardSpeedScale"
    sub_00495A00((int)DAT_007DEEC8, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "WalkSidestepSpeedScale"
    sub_00495A00((int)DAT_007DEEB0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "RunSidestepSpeedScale"
    sub_00495A00((int)DAT_007DEE94, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "SprintSidestepSpeedScale"
}
