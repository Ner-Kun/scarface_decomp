// verify: python portal/verify.py reports/to_submit/pc_00622250.cpp --va 0x00622250 --bin pc --match 'sub_00622250'
// bin: pc
// va: 0x00622250
// what: Registers 4 script fields (0x73780): BuoyancySuspensionProperties, BuoyancyFeedbackProperties, MaxHorizontalDragScale, MaxHorizontalSpeed.
// how: twin
// unit: byte twin of xb 0x002062C0 (xb_002062C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3F4C[];
extern "C" char DAT_007E3F60[];
extern "C" char DAT_007E3F78[];
extern "C" char DAT_007E3F94[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622250()
{
    sub_00495A00((int)DAT_007E3F94, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "BuoyancySuspensionProperties"
    sub_00495A00((int)DAT_007E3F78, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "BuoyancyFeedbackProperties"
    sub_00495A00((int)DAT_007E3F60, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxHorizontalDragScale"
    sub_00495A00((int)DAT_007E3F4C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MaxHorizontalSpeed"
}
