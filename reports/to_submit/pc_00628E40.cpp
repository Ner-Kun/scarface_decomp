// verify: python portal/verify.py reports/to_submit/pc_00628E40.cpp --va 0x00628E40 --bin pc --match 'sub_00628E40'
// bin: pc
// va: 0x00628E40
// what: Registers 8 script fields (0x73780): DriveWheel1, DriveWheel2, DriveWheel3, DriveWheel4, SteerWheel1, SteerWheel2, SteerWheel3, SteerWheel4.
// how: twin
// unit: byte twin of xb 0x0020B9A0 (xb_0020B9A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E8664[];
extern "C" char DAT_007E8670[];
extern "C" char DAT_007E867C[];
extern "C" char DAT_007E8688[];
extern "C" char DAT_007E8694[];
extern "C" char DAT_007E86A0[];
extern "C" char DAT_007E86AC[];
extern "C" char DAT_007E86B8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00628E40()
{
    sub_00495A00((int)DAT_007E86B8, 4, 0, 0, 0x320, 0, 0, 0, 0);   // "DriveWheel1"
    sub_00495A00((int)DAT_007E86AC, 4, 0, 0, 0x322, 0, 0, 0, 0);   // "DriveWheel2"
    sub_00495A00((int)DAT_007E86A0, 4, 0, 0, 0x324, 0, 0, 0, 0);   // "DriveWheel3"
    sub_00495A00((int)DAT_007E8694, 4, 0, 0, 0x326, 0, 0, 0, 0);   // "DriveWheel4"
    sub_00495A00((int)DAT_007E8688, 4, 0, 0, 0x321, 0, 0, 0, 0);   // "SteerWheel1"
    sub_00495A00((int)DAT_007E867C, 4, 0, 0, 0x323, 0, 0, 0, 0);   // "SteerWheel2"
    sub_00495A00((int)DAT_007E8670, 4, 0, 0, 0x325, 0, 0, 0, 0);   // "SteerWheel3"
    sub_00495A00((int)DAT_007E8664, 4, 0, 0, 0x327, 0, 0, 0, 0);   // "SteerWheel4"
}
