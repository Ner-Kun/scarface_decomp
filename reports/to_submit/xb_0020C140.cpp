// verify: python portal/verify.py reports/to_submit/xb_0020C140.cpp --va 0x0020C140 --bin xb --match 'sub_0020C140'
// bin: xb
// va: 0x0020C140
// what: Registers 8 script fields (0x73780): coverFrontType, coverRearType, coverDistFromFront, coverDistFromRear, coverFrontAngleMin, coverFrontAngleMax, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0042B008[];
extern "C" char DAT_0044AE14[];
extern "C" char DAT_0044AE28[];
extern "C" char DAT_0044AE3C[];
extern "C" char DAT_0044AE50[];
extern "C" char DAT_0044AE64[];
extern "C" char DAT_0044AE78[];
extern "C" char DAT_0044AE8C[];
extern "C" char DAT_0044AE9C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020C140()
{
    sub_00073780((int)DAT_0044AE9C, 9, 0, 0, 0x20, (int)DAT_0042B008, 0, 0, 0);   // "coverFrontType"
    sub_00073780((int)DAT_0044AE8C, 9, 0, 0, 0x24, (int)DAT_0042B008, 0, 0, 0);   // "coverRearType"
    sub_00073780((int)DAT_0044AE78, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "coverDistFromFront"
    sub_00073780((int)DAT_0044AE64, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "coverDistFromRear"
    sub_00073780((int)DAT_0044AE50, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "coverFrontAngleMin"
    sub_00073780((int)DAT_0044AE3C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "coverFrontAngleMax"
    sub_00073780((int)DAT_0044AE28, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "coverRearAngleMin"
    sub_00073780((int)DAT_0044AE14, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "coverRearAngleMax"
}
