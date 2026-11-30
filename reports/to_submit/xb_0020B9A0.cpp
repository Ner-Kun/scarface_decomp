// verify: python portal/verify.py reports/to_submit/xb_0020B9A0.cpp --va 0x0020B9A0 --bin xb --match 'sub_0020B9A0'
// bin: xb
// va: 0x0020B9A0
// what: Registers 8 script fields (0x73780): DriveWheel1, DriveWheel2, DriveWheel3, DriveWheel4, SteerWheel1, SteerWheel2, SteerWheel3, SteerWheel4.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044A798[];
extern "C" char DAT_0044A7A4[];
extern "C" char DAT_0044A7B0[];
extern "C" char DAT_0044A7BC[];
extern "C" char DAT_0044A7C8[];
extern "C" char DAT_0044A7D4[];
extern "C" char DAT_0044A7E0[];
extern "C" char DAT_0044A7EC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020B9A0()
{
    sub_00073780((int)DAT_0044A7EC, 4, 0, 0, 0x320, 0, 0, 0, 0);   // "DriveWheel1"
    sub_00073780((int)DAT_0044A7E0, 4, 0, 0, 0x322, 0, 0, 0, 0);   // "DriveWheel2"
    sub_00073780((int)DAT_0044A7D4, 4, 0, 0, 0x324, 0, 0, 0, 0);   // "DriveWheel3"
    sub_00073780((int)DAT_0044A7C8, 4, 0, 0, 0x326, 0, 0, 0, 0);   // "DriveWheel4"
    sub_00073780((int)DAT_0044A7BC, 4, 0, 0, 0x321, 0, 0, 0, 0);   // "SteerWheel1"
    sub_00073780((int)DAT_0044A7B0, 4, 0, 0, 0x323, 0, 0, 0, 0);   // "SteerWheel2"
    sub_00073780((int)DAT_0044A7A4, 4, 0, 0, 0x325, 0, 0, 0, 0);   // "SteerWheel3"
    sub_00073780((int)DAT_0044A798, 4, 0, 0, 0x327, 0, 0, 0, 0);   // "SteerWheel4"
}
