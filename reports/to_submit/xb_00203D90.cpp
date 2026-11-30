// verify: python portal/verify.py reports/to_submit/xb_00203D90.cpp --va 0x00203D90 --bin xb --match 'sub_00203D90'
// bin: xb
// va: 0x00203D90
// what: Registers 10 script fields (0x73780): PivotJointAppendedName11, PivotJointAppendedName12, PivotJointAppendedName21, PivotJointAppendedName22, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00443AA0[];
extern "C" char DAT_00443AB4[];
extern "C" char DAT_00443AC8[];
extern "C" char DAT_00443ADC[];
extern "C" char DAT_00443AF8[];
extern "C" char DAT_00443B14[];
extern "C" char DAT_00443B30[];
extern "C" char DAT_00443B4C[];
extern "C" char DAT_00443B68[];
extern "C" char DAT_00443B84[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00203D90()
{
    sub_00073780((int)DAT_00443B84, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "PivotJointAppendedName11"
    sub_00073780((int)DAT_00443B68, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "PivotJointAppendedName12"
    sub_00073780((int)DAT_00443B4C, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "PivotJointAppendedName21"
    sub_00073780((int)DAT_00443B30, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "PivotJointAppendedName22"
    sub_00073780((int)DAT_00443B14, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "PivotJointAppendedName31"
    sub_00073780((int)DAT_00443AF8, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "PivotJointAppendedName32"
    sub_00073780((int)DAT_00443ADC, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "FlappingPhysicsProperties"
    sub_00073780((int)DAT_00443AC8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "MaxPivotYawAngle"
    sub_00073780((int)DAT_00443AB4, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "MaxPivotYawSpeed"
    sub_00073780((int)DAT_00443AA0, 0x13, 0, 0, 0x64, 0, 0, 0, 0);   // "LocalInertialPoint"
}
