// verify: python portal/verify.py reports/to_submit/pc_00618500.cpp --va 0x00618500 --bin pc --match 'sub_00618500'
// bin: pc
// va: 0x00618500
// what: Registers 4 script fields (0x73780): ModelInventory, ModelName, StreaksParticleSystem, SplashesParticleSystem.
// how: twin
// unit: byte twin of xb 0x001FD7F0 (xb_001FD7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DEDC8[];
extern "C" char DAT_007DEDE0[];
extern "C" char DAT_007DEDF8[];
extern "C" char DAT_007DEE04[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00618500()
{
    sub_00495A00((int)DAT_007DEE04, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ModelInventory"
    sub_00495A00((int)DAT_007DEDF8, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ModelName"
    sub_00495A00((int)DAT_007DEDE0, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "StreaksParticleSystem"
    sub_00495A00((int)DAT_007DEDC8, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "SplashesParticleSystem"
}
