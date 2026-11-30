// verify: python portal/verify.py reports/to_submit/pc_00586F00.cpp --va 0x00586F00 --bin pc --match 'sub_00586F00'
// bin: pc
// va: 0x00586F00
// what: Registers 3 script fields (0x73780): MaxStaminaSec, StaminaRecoveryRate, MinimumStartSprintSec.
// how: twin
// unit: byte twin of xb 0x00177E10 (xb_00177E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_0074970C[];
extern "C" char DAT_007CF94C[];
extern "C" char DAT_007CF964[];
extern "C" char DAT_007CF978[];
extern "C" char DAT_00825F08[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00491A10(int, int, int);

void __cdecl sub_00586F00()
{
    sub_00495A00((int)DAT_007CF978, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxStaminaSec"
    sub_00495A00((int)DAT_007CF964, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "StaminaRecoveryRate"
    sub_00495A00((int)DAT_007CF94C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MinimumStartSprintSec"
    sub_00491A10((int)DAT_0074970C, 4, (int)DAT_00825F08);
}
