// verify: python portal/verify.py reports/to_submit/pc_00629830.cpp --va 0x00629830 --bin pc --match 'sub_00629830'
// bin: pc
// va: 0x00629830
// what: Registers 4 script fields (0x73780): flippedOverDamageRate, SkidEffectTriggerProperties, WheeledLightsTemplate, SuspensionFeedbackProperties.
// how: twin
// unit: byte twin of xb 0x0020C0C0 (xb_0020C0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E8B94[];
extern "C" char DAT_007E8BB4[];
extern "C" char DAT_007E8BCC[];
extern "C" char DAT_007E8BE8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00629830()
{
    sub_00495A00((int)DAT_007E8BE8, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "flippedOverDamageRate"
    sub_00495A00((int)DAT_007E8BCC, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "SkidEffectTriggerProperties"
    sub_00495A00((int)DAT_007E8BB4, 8, 0, 0, 0xec, 0, 0, 0, 0);   // "WheeledLightsTemplate"
    sub_00495A00((int)DAT_007E8B94, 8, 0, 0, 0xf4, 0, 0, 0, 0);   // "SuspensionFeedbackProperties"
}
