// verify: python portal/verify.py reports/to_submit/pc_00625680.cpp --va 0x00625680 --bin pc --match 'sub_00625680'
// bin: pc
// va: 0x00625680
// what: Registers 6 script fields (0x73780): pulse1DurationMS, pulse1SmallMotorGain, pulse1LargeMotorGain, pulse2DurationMS, pulse2SmallMotorGain, pulse2LargeMotorGain.
// how: twin
// unit: byte twin of xb 0x00208A60 (xb_00208A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E5DFC[];
extern "C" char DAT_007E5E14[];
extern "C" char DAT_007E5E2C[];
extern "C" char DAT_007E5E40[];
extern "C" char DAT_007E5E58[];
extern "C" char DAT_007E5E70[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625680()
{
    sub_00495A00((int)DAT_007E5E70, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "pulse1DurationMS"
    sub_00495A00((int)DAT_007E5E58, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "pulse1SmallMotorGain"
    sub_00495A00((int)DAT_007E5E40, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "pulse1LargeMotorGain"
    sub_00495A00((int)DAT_007E5E2C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "pulse2DurationMS"
    sub_00495A00((int)DAT_007E5E14, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "pulse2SmallMotorGain"
    sub_00495A00((int)DAT_007E5DFC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "pulse2LargeMotorGain"
}
