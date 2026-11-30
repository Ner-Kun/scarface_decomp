// verify: python portal/verify.py reports/to_submit/pc_005EBD70.cpp --va 0x005EBD70 --bin pc --match 'sub_005EBD70'
// bin: pc
// va: 0x005EBD70
// what: Registers 39 script fields (0x73780): ApplyEnvDataOnly, PauseTimeOfDay, TimeOfDaySpeed, SetTimeOfDayHour, SetTimeOfDayMinute, PrelitLuminanceTime_0, ... .
// how: twin
// unit: byte twin of xb 0x001D2F40 (xb_001D2F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DA400[];
extern "C" char DAT_007DA418[];
extern "C" char DAT_007DA430[];
extern "C" char DAT_007DA440[];
extern "C" char DAT_007DA450[];
extern "C" char DAT_007DA46C[];
extern "C" char DAT_007DA488[];
extern "C" char DAT_007DA498[];
extern "C" char DAT_007DA4A8[];
extern "C" char DAT_007DA4C0[];
extern "C" char DAT_007DA4DC[];
extern "C" char DAT_007DA4F8[];
extern "C" char DAT_007DA508[];
extern "C" char DAT_007DA518[];
extern "C" char DAT_007DA530[];
extern "C" char DAT_007DA54C[];
extern "C" char DAT_007DA568[];
extern "C" char DAT_007DA578[];
extern "C" char DAT_007DA588[];
extern "C" char DAT_007DA5A0[];
extern "C" char DAT_007DA5BC[];
extern "C" char DAT_007DA5D8[];
extern "C" char DAT_007DA5E8[];
extern "C" char DAT_007DA5F8[];
extern "C" char DAT_007DA610[];
extern "C" char DAT_007DA62C[];
extern "C" char DAT_007DA648[];
extern "C" char DAT_007DA658[];
extern "C" char DAT_007DA668[];
extern "C" char DAT_007DA680[];
extern "C" char DAT_007DA69C[];
extern "C" char DAT_007DA6B8[];
extern "C" char DAT_007DA6C8[];
extern "C" char DAT_007DA6D8[];
extern "C" char DAT_007DA6F0[];
extern "C" char DAT_007DA704[];
extern "C" char DAT_007DA718[];
extern "C" char DAT_007DA728[];
extern "C" char DAT_007DA738[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005EBD70()
{
    sub_00495A00((int)DAT_007DA738, 4, 0, 0, 0xc8, 0, 0, 0, 0);   // "ApplyEnvDataOnly"
    sub_00495A00((int)DAT_007DA728, 4, 0, 0, 0x30, 0, 0, 0, 0);   // "PauseTimeOfDay"
    sub_00495A00((int)DAT_007DA718, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "TimeOfDaySpeed"
    sub_00495A00((int)DAT_007DA704, 2, 0, 0, 0x38, 0, 0, 0, 0);   // "SetTimeOfDayHour"
    sub_00495A00((int)DAT_007DA6F0, 2, 0, 0, 0x3c, 0, 0, 0, 0);   // "SetTimeOfDayMinute"
    sub_00495A00((int)DAT_007DA6D8, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "PrelitLuminanceTime_0"
    sub_00495A00((int)DAT_007DA6C8, 2, 0, 0, 0x58, 0, 0, 0, 0);   // "TimeToHold_0"
    sub_00495A00((int)DAT_007DA6B8, 2, 0, 0, 0x70, 0, 0, 0, 0);   // "TimeToTransit_0"
    sub_00495A00((int)DAT_007DA69C, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "AttachedClearEnvParamName_0"
    sub_00495A00((int)DAT_007DA680, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_0"
    sub_00495A00((int)DAT_007DA668, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "PrelitLuminanceTime_1"
    sub_00495A00((int)DAT_007DA658, 2, 0, 0, 0x5c, 0, 0, 0, 0);   // "TimeToHold_1"
    sub_00495A00((int)DAT_007DA648, 2, 0, 0, 0x74, 0, 0, 0, 0);   // "TimeToTransit_1"
    sub_00495A00((int)DAT_007DA62C, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "AttachedClearEnvParamName_1"
    sub_00495A00((int)DAT_007DA610, 8, 0, 0, 0xa4, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_1"
    sub_00495A00((int)DAT_007DA5F8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "PrelitLuminanceTime_2"
    sub_00495A00((int)DAT_007DA5E8, 2, 0, 0, 0x60, 0, 0, 0, 0);   // "TimeToHold_2"
    sub_00495A00((int)DAT_007DA5D8, 2, 0, 0, 0x78, 0, 0, 0, 0);   // "TimeToTransit_2"
    sub_00495A00((int)DAT_007DA5BC, 8, 0, 0, 0x90, 0, 0, 0, 0);   // "AttachedClearEnvParamName_2"
    sub_00495A00((int)DAT_007DA5A0, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_2"
    sub_00495A00((int)DAT_007DA588, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "PrelitLuminanceTime_3"
    sub_00495A00((int)DAT_007DA578, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "TimeToHold_3"
    sub_00495A00((int)DAT_007DA568, 2, 0, 0, 0x7c, 0, 0, 0, 0);   // "TimeToTransit_3"
    sub_00495A00((int)DAT_007DA54C, 8, 0, 0, 0x94, 0, 0, 0, 0);   // "AttachedClearEnvParamName_3"
    sub_00495A00((int)DAT_007DA530, 8, 0, 0, 0xac, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_3"
    sub_00495A00((int)DAT_007DA518, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "PrelitLuminanceTime_4"
    sub_00495A00((int)DAT_007DA508, 2, 0, 0, 0x68, 0, 0, 0, 0);   // "TimeToHold_4"
    sub_00495A00((int)DAT_007DA4F8, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "TimeToTransit_4"
    sub_00495A00((int)DAT_007DA4DC, 8, 0, 0, 0x98, 0, 0, 0, 0);   // "AttachedClearEnvParamName_4"
    sub_00495A00((int)DAT_007DA4C0, 8, 0, 0, 0xb0, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_4"
    sub_00495A00((int)DAT_007DA4A8, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "PrelitLuminanceTime_5"
    sub_00495A00((int)DAT_007DA498, 2, 0, 0, 0x6c, 0, 0, 0, 0);   // "TimeToHold_5"
    sub_00495A00((int)DAT_007DA488, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "TimeToTransit_5"
    sub_00495A00((int)DAT_007DA46C, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "AttachedClearEnvParamName_5"
    sub_00495A00((int)DAT_007DA450, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "AttachedRainyEnvParamName_5"
    sub_00495A00((int)DAT_007DA440, 4, 0, 0, 0xb8, 0, 0, 0, 0);   // "EnableRaining"
    sub_00495A00((int)DAT_007DA430, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "RainPercentage"
    sub_00495A00((int)DAT_007DA418, 2, 0, 0, 0xc0, 0, 0, 0, 0);   // "RainStartTransitFrames"
    sub_00495A00((int)DAT_007DA400, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "RainEndTransitFrames"
}
