// verify: python portal/verify.py reports/to_submit/pc_00616CE0.cpp --va 0x00616CE0 --bin pc --match 'sub_00616CE0'
// bin: pc
// va: 0x00616CE0
// what: Registers 4 script fields (0x73780): FightTreeInventory, FightTreeBranchName1, FightTreeBranchName2, TargetAnimationBranchName.
// how: twin
// unit: byte twin of xb 0x001FC5D0 (xb_001FC5D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DE1AC[];
extern "C" char DAT_007DE1C8[];
extern "C" char DAT_007DE1E0[];
extern "C" char DAT_007DE1F8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00616CE0()
{
    sub_00495A00((int)DAT_007DE1F8, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "FightTreeInventory"
    sub_00495A00((int)DAT_007DE1E0, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "FightTreeBranchName1"
    sub_00495A00((int)DAT_007DE1C8, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "FightTreeBranchName2"
    sub_00495A00((int)DAT_007DE1AC, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "TargetAnimationBranchName"
}
