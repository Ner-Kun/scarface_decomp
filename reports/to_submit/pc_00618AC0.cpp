// verify: python portal/verify.py reports/to_submit/pc_00618AC0.cpp --va 0x00618AC0 --bin pc --match 'sub_00618AC0'
// bin: pc
// va: 0x00618AC0
// what: Registers 4 script fields (0x73780): Width_Base, Width_Top, Height_Base, Height_Top.
// how: twin
// unit: byte twin of xb 0x001FDBB0 (xb_001FDBB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DF028[];
extern "C" char DAT_007DF034[];
extern "C" char DAT_007DF040[];
extern "C" char DAT_007DF04C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00618AC0()
{
    sub_00495A00((int)DAT_007DF04C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Width_Base"
    sub_00495A00((int)DAT_007DF040, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "Width_Top"
    sub_00495A00((int)DAT_007DF034, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "Height_Base"
    sub_00495A00((int)DAT_007DF028, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "Height_Top"
}
