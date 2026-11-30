// verify: python portal/verify.py reports/to_submit/xb_001FC5D0.cpp --va 0x001FC5D0 --bin xb --match 'sub_001FC5D0'
// bin: xb
// va: 0x001FC5D0
// what: Registers 4 script fields (0x73780): FightTreeInventory, FightTreeBranchName1, FightTreeBranchName2, TargetAnimationBranchName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043F3A8[];
extern "C" char DAT_0043F3C4[];
extern "C" char DAT_0043F3DC[];
extern "C" char DAT_0043F3F4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FC5D0()
{
    sub_00073780((int)DAT_0043F3F4, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "FightTreeInventory"
    sub_00073780((int)DAT_0043F3DC, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "FightTreeBranchName1"
    sub_00073780((int)DAT_0043F3C4, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "FightTreeBranchName2"
    sub_00073780((int)DAT_0043F3A8, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "TargetAnimationBranchName"
}
