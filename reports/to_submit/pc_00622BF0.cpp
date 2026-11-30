// verify: python portal/verify.py reports/to_submit/pc_00622BF0.cpp --va 0x00622BF0 --bin pc --match 'sub_00622BF0'
// bin: pc
// va: 0x00622BF0
// what: Registers 6 script fields (0x73780): flappingOffsetAngle, minFlappingAngle, maxFlappingAngle, momentOfInertia, springConstant, dampingConstant.
// how: twin
// unit: byte twin of xb 0x00206850 (xb_00206850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4328[];
extern "C" char DAT_007E4338[];
extern "C" char DAT_007E4348[];
extern "C" char DAT_007E4358[];
extern "C" char DAT_007E436C[];
extern "C" char DAT_007E4380[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622BF0()
{
    sub_00495A00((int)DAT_007E4380, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "flappingOffsetAngle"
    sub_00495A00((int)DAT_007E436C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "minFlappingAngle"
    sub_00495A00((int)DAT_007E4358, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "maxFlappingAngle"
    sub_00495A00((int)DAT_007E4348, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "momentOfInertia"
    sub_00495A00((int)DAT_007E4338, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "springConstant"
    sub_00495A00((int)DAT_007E4328, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "dampingConstant"
}
