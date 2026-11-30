// verify: python portal/verify.py reports/to_submit/xb_001D2F40.cpp --va 0x001D2F40 --bin xb --match 'sub_001D2F40'
// bin: xb
// va: 0x001D2F40
// what: Registers 39 script fields (0x73780): ApplyEnvDataOnly, PauseTimeOfDay, TimeOfDaySpeed, SetTimeOfDayHour, SetTimeOfDayMinute, PrelitLuminanceTime_0, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043ACD4[];
extern "C" char DAT_0043ACEC[];
extern "C" char DAT_0043AD04[];
extern "C" char DAT_0043AD14[];
extern "C" char DAT_0043AD24[];
extern "C" char DAT_0043AD40[];
extern "C" char DAT_0043AD5C[];
extern "C" char DAT_0043AD6C[];
extern "C" char DAT_0043AD7C[];
extern "C" char DAT_0043AD94[];
extern "C" char DAT_0043ADB0[];
extern "C" char DAT_0043ADCC[];
extern "C" char DAT_0043ADDC[];
extern "C" char DAT_0043ADEC[];
extern "C" char DAT_0043AE04[];
extern "C" char DAT_0043AE20[];
extern "C" char DAT_0043AE3C[];
extern "C" char DAT_0043AE4C[];
extern "C" char DAT_0043AE5C[];
extern "C" char DAT_0043AE74[];
extern "C" char DAT_0043AE90[];
extern "C" char DAT_0043AEAC[];
extern "C" char DAT_0043AEBC[];
extern "C" char DAT_0043AECC[];
extern "C" char DAT_0043AEE4[];
extern "C" char DAT_0043AF00[];
extern "C" char DAT_0043AF1C[];
extern "C" char DAT_0043AF2C[];
extern "C" char DAT_0043AF3C[];
extern "C" char DAT_0043AF54[];
extern "C" char DAT_0043AF70[];
extern "C" char DAT_0043AF8C[];
extern "C" char DAT_0043AF9C[];
extern "C" char DAT_0043AFAC[];
extern "C" char DAT_0043AFC4[];
extern "C" char DAT_0043AFD8[];
extern "C" char DAT_0043AFEC[];
extern "C" char DAT_0043AFFC[];
extern "C" char DAT_0043B00C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D2F40()
{
    sub_00073780((int)DAT_0043B00C, 4, 0, 0, 0xc8, 0, 0, 0, 0);   // "ApplyEnvDataOnly"
    sub_00073780((int)DAT_0043AFFC, 4, 0, 0, 0x30, 0, 0, 0, 0);   // "PauseTimeOfDay"
    sub_00073780((int)DAT_0043AFEC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "TimeOfDaySpeed"
    sub_00073780((int)DAT_0043AFD8, 2, 0, 0, 0x38, 0, 0, 0, 0);   // "SetTimeOfDayHour"
    sub_00073780((int)DAT_0043AFC4, 2, 0, 0, 0x3c, 0, 0, 0, 0);   // "SetTimeOfDayMinute"
    sub_00073780((int)DAT_0043AFAC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "PrelitLuminanceTime_0"
    sub_00073780((int)DAT_0043AF9C, 2, 0, 0, 0x58, 0, 0, 0, 0);   // "TimeToHold_0"
    sub_00073780((int)DAT_0043AF8C, 2, 0, 0, 0x70, 0, 0, 0, 0);   // "TimeToTransit_0"
    sub_00073780((int)DAT_0043AF70, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "AttachedClearEnvParamName_0"
    sub_00073780((int)DAT_0043AF54, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_0"
    sub_00073780((int)DAT_0043AF3C, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "PrelitLuminanceTime_1"
    sub_00073780((int)DAT_0043AF2C, 2, 0, 0, 0x5c, 0, 0, 0, 0);   // "TimeToHold_1"
    sub_00073780((int)DAT_0043AF1C, 2, 0, 0, 0x74, 0, 0, 0, 0);   // "TimeToTransit_1"
    sub_00073780((int)DAT_0043AF00, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "AttachedClearEnvParamName_1"
    sub_00073780((int)DAT_0043AEE4, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_1"
    sub_00073780((int)DAT_0043AECC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "PrelitLuminanceTime_2"
    sub_00073780((int)DAT_0043AEBC, 2, 0, 0, 0x60, 0, 0, 0, 0);   // "TimeToHold_2"
    sub_00073780((int)DAT_0043AEAC, 2, 0, 0, 0x78, 0, 0, 0, 0);   // "TimeToTransit_2"
    sub_00073780((int)DAT_0043AE90, 8, 0, 0, 0x90, 0, 0, 0, 0);   // "AttachedClearEnvParamName_2"
    sub_00073780((int)DAT_0043AE74, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_2"
    sub_00073780((int)DAT_0043AE5C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "PrelitLuminanceTime_3"
    sub_00073780((int)DAT_0043AE4C, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "TimeToHold_3"
    sub_00073780((int)DAT_0043AE3C, 2, 0, 0, 0x7c, 0, 0, 0, 0);   // "TimeToTransit_3"
    sub_00073780((int)DAT_0043AE20, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "AttachedClearEnvParamName_3"
    sub_00073780((int)DAT_0043AE04, 8, 0, 0, 0xac, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_3"
    sub_00073780((int)DAT_0043ADEC, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "PrelitLuminanceTime_4"
    sub_00073780((int)DAT_0043ADDC, 2, 0, 0, 0x68, 0, 0, 0, 0);   // "TimeToHold_4"
    sub_00073780((int)DAT_0043ADCC, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "TimeToTransit_4"
    sub_00073780((int)DAT_0043ADB0, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "AttachedClearEnvParamName_4"
    sub_00073780((int)DAT_0043AD94, 8, 0, 0, 0xb0, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_4"
    sub_00073780((int)DAT_0043AD7C, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "PrelitLuminanceTime_5"
    sub_00073780((int)DAT_0043AD6C, 2, 0, 0, 0x6c, 0, 0, 0, 0);   // "TimeToHold_5"
    sub_00073780((int)DAT_0043AD5C, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "TimeToTransit_5"
    sub_00073780((int)DAT_0043AD40, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "AttachedClearEnvParamName_5"
    sub_00073780((int)DAT_0043AD24, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_5"
    sub_00073780((int)DAT_0043AD14, 4, 0, 0, 0xb8, 0, 0, 0, 0);   // "EnableRaining"
    sub_00073780((int)DAT_0043AD04, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "RainPercentage"
    sub_00073780((int)DAT_0043ACEC, 2, 0, 0, 0xc0, 0, 0, 0, 0);   // "RainStartTransitFrames"
    sub_00073780((int)DAT_0043ACD4, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "RainEndTransitFrames"
}
