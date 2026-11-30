// verify: python portal/verify.py reports/to_submit/xb_00177E10.cpp --va 0x00177E10 --bin xb --match 'sub_00177E10'
// bin: xb
// va: 0x00177E10
// what: Registers 3 script fields (0x73780): MaxStaminaSec, StaminaRecoveryRate, MinimumStartSprintSec.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_003B588C[];
extern "C" char DAT_0042F984[];
extern "C" char DAT_0042F99C[];
extern "C" char DAT_0042F9B0[];
extern "C" char DAT_0048AE38[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0006FAF0(int, int, int);

void __cdecl sub_00177E10()
{
    sub_00073780((int)DAT_0042F9B0, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxStaminaSec"
    sub_00073780((int)DAT_0042F99C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "StaminaRecoveryRate"
    sub_00073780((int)DAT_0042F984, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MinimumStartSprintSec"
    sub_0006FAF0((int)DAT_003B588C, 4, (int)DAT_0048AE38);
}
