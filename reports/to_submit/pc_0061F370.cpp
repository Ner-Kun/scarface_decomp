// verify: python portal/verify.py reports/to_submit/pc_0061F370.cpp --va 0x0061F370 --bin pc --match 'sub_0061F370'
// bin: pc
// va: 0x0061F370
// what: Registers 6 script fields (0x73780): MaxPitchUpAngle, MaxPitchDownAngle, PitchClampHardSpringConstant, PitchClampHardDampingConstant, ... .
// how: twin
// unit: byte twin of xb 0x00203BE0 (xb_00203BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E21F8[];
extern "C" char DAT_007E2218[];
extern "C" char DAT_007E2238[];
extern "C" char DAT_007E2258[];
extern "C" char DAT_007E2278[];
extern "C" char DAT_007E228C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061F370()
{
    sub_00495A00((int)DAT_007E228C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxPitchUpAngle"
    sub_00495A00((int)DAT_007E2278, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxPitchDownAngle"
    sub_00495A00((int)DAT_007E2258, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PitchClampHardSpringConstant"
    sub_00495A00((int)DAT_007E2238, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "PitchClampHardDampingConstant"
    sub_00495A00((int)DAT_007E2218, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PitchClampSoftSpringConstant"
    sub_00495A00((int)DAT_007E21F8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "PitchClampSoftDampingConstant"
}
