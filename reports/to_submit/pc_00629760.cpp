// verify: python portal/verify.py reports/to_submit/pc_00629760.cpp --va 0x00629760 --bin pc --match 'sub_00629760'
// bin: pc
// va: 0x00629760
// what: Registers 7 script fields (0x73780): BrakeLightDrawable, ReverseLightDrawable, TailLightDrawable, BrakeLight1Locator, BrakeLight2Locator, ... .
// how: twin
// unit: byte twin of xb 0x0020BFF0 (xb_0020BFF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E8AFC[];
extern "C" char DAT_007E8B14[];
extern "C" char DAT_007E8B2C[];
extern "C" char DAT_007E8B40[];
extern "C" char DAT_007E8B54[];
extern "C" char DAT_007E8B68[];
extern "C" char DAT_007E8B80[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00629760()
{
    sub_00495A00((int)DAT_007E8B80, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "BrakeLightDrawable"
    sub_00495A00((int)DAT_007E8B68, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ReverseLightDrawable"
    sub_00495A00((int)DAT_007E8B54, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "TailLightDrawable"
    sub_00495A00((int)DAT_007E8B40, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "BrakeLight1Locator"
    sub_00495A00((int)DAT_007E8B2C, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "BrakeLight2Locator"
    sub_00495A00((int)DAT_007E8B14, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "ReverseLight1Locator"
    sub_00495A00((int)DAT_007E8AFC, 0x10, 0, 0, 0x3c, 0, 0, 0, 0);   // "ReverseLight2Locator"
}
