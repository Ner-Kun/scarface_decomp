// verify: python portal/verify.py reports/to_submit/pc_00618C10.cpp --va 0x00618C10 --bin pc --match 'sub_00618C10'
// bin: pc
// va: 0x00618C10
// what: Registers 8 script fields (0x73780): Priority, Pulse1TimeMS, Pulse1Gain1, Pulse1Gain2, Pulse2TimeMS, Pulse2Gain1, Pulse2Gain2, Loop.
// how: twin
// unit: byte twin of xb 0x001FDC80 (xb_001FDC80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DF090[];
extern "C" char DAT_007DF098[];
extern "C" char DAT_007DF0A4[];
extern "C" char DAT_007DF0B0[];
extern "C" char DAT_007DF0C0[];
extern "C" char DAT_007DF0CC[];
extern "C" char DAT_007DF0D8[];
extern "C" char DAT_007DF0E8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00618C10()
{
    sub_00495A00((int)DAT_007DF0E8, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "Priority"
    sub_00495A00((int)DAT_007DF0D8, 2, 0, 0, 0x28, 0, 0, 0, 0);   // "Pulse1TimeMS"
    sub_00495A00((int)DAT_007DF0CC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "Pulse1Gain1"
    sub_00495A00((int)DAT_007DF0C0, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "Pulse1Gain2"
    sub_00495A00((int)DAT_007DF0B0, 2, 0, 0, 0x34, 0, 0, 0, 0);   // "Pulse2TimeMS"
    sub_00495A00((int)DAT_007DF0A4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Pulse2Gain1"
    sub_00495A00((int)DAT_007DF098, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "Pulse2Gain2"
    sub_00495A00((int)DAT_007DF090, 4, 0, 0, 0x40, 0, 0, 0, 0);   // "Loop"
}
