// verify: python portal/verify.py reports/to_submit/xb_001FD950.cpp --va 0x001FD950 --bin xb --match 'sub_001FD950'
// bin: xb
// va: 0x001FD950
// what: Registers 11 script fields (0x73780): AllowRun, AllowSprint, WalkForwardSpeedScale, RunForwardSpeedScale, SprintForwardSpeedScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004402FC[];
extern "C" char DAT_00440318[];
extern "C" char DAT_00440330[];
extern "C" char DAT_00440348[];
extern "C" char DAT_00440364[];
extern "C" char DAT_0044037C[];
extern "C" char DAT_00440394[];
extern "C" char DAT_004403AC[];
extern "C" char DAT_004403C4[];
extern "C" char DAT_004403DC[];
extern "C" char DAT_004403E8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FD950()
{
    sub_00073780((int)DAT_004403E8, 4, 0, 0, 0x24, 0, 0, 0, 0);   // "AllowRun"
    sub_00073780((int)DAT_004403DC, 4, 0, 0, 0x25, 0, 0, 0, 0);   // "AllowSprint"
    sub_00073780((int)DAT_004403C4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "WalkForwardSpeedScale"
    sub_00073780((int)DAT_004403AC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "RunForwardSpeedScale"
    sub_00073780((int)DAT_00440394, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "SprintForwardSpeedScale"
    sub_00073780((int)DAT_0044037C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "WalkBackwardSpeedScale"
    sub_00073780((int)DAT_00440364, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "RunBackwardSpeedScale"
    sub_00073780((int)DAT_00440348, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "SprintBackwardSpeedScale"
    sub_00073780((int)DAT_00440330, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "WalkSidestepSpeedScale"
    sub_00073780((int)DAT_00440318, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "RunSidestepSpeedScale"
    sub_00073780((int)DAT_004402FC, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "SprintSidestepSpeedScale"
}
