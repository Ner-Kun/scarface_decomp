// verify: python portal/verify.py reports/to_submit/pc_00625450.cpp --va 0x00625450 --bin pc --match 'sub_00625450'
// bin: pc
// va: 0x00625450
// what: Registers 20 script fields (0x73780): HeadLightDrawable, HeadLight1Locator, HeadLight2Locator, RedRunningLightDrawable, RedRunningLightLocator, ... .
// how: twin
// unit: byte twin of xb 0x00208830 (xb_00208830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E5C20[];
extern "C" char DAT_007E5C34[];
extern "C" char DAT_007E5C4C[];
extern "C" char DAT_007E5C64[];
extern "C" char DAT_007E5C78[];
extern "C" char DAT_007E5C88[];
extern "C" char DAT_007E5C9C[];
extern "C" char DAT_007E5CB0[];
extern "C" char DAT_007E5CC8[];
extern "C" char DAT_007E5CE0[];
extern "C" char DAT_007E5D00[];
extern "C" char DAT_007E5D20[];
extern "C" char DAT_007E5D40[];
extern "C" char DAT_007E5D58[];
extern "C" char DAT_007E5D74[];
extern "C" char DAT_007E5D90[];
extern "C" char DAT_007E5DA8[];
extern "C" char DAT_007E5DC0[];
extern "C" char DAT_007E5DD4[];
extern "C" char DAT_007E5DE8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625450()
{
    sub_00495A00((int)DAT_007E5DE8, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "HeadLightDrawable"
    sub_00495A00((int)DAT_007E5DD4, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "HeadLight1Locator"
    sub_00495A00((int)DAT_007E5DC0, 0x10, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadLight2Locator"
    sub_00495A00((int)DAT_007E5DA8, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "RedRunningLightDrawable"
    sub_00495A00((int)DAT_007E5D90, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "RedRunningLightLocator"
    sub_00495A00((int)DAT_007E5D74, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "GreenRunningLightDrawable"
    sub_00495A00((int)DAT_007E5D58, 0x10, 0, 0, 0x3c, 0, 0, 0, 0);   // "GreenRunningLightLocator"
    sub_00495A00((int)DAT_007E5D40, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "RunningLightDuration"
    sub_00495A00((int)DAT_007E5D20, 4, 0, 0, 0x44, 0, 0, 0, 0);   // "DisableRunningLightsDuringDay"
    sub_00495A00((int)DAT_007E5D00, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "MinRunningLightCameraDistance"
    sub_00495A00((int)DAT_007E5CE0, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "MaxRunningLightCameraDistance"
    sub_00495A00((int)DAT_007E5CC8, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "MinRunningLightScale"
    sub_00495A00((int)DAT_007E5CB0, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "MaxRunningLightScale"
    sub_00495A00((int)DAT_007E5C9C, 2, 0, 0, 0x58, 0, 0, 0, 0);   // "DayStartTimeHours"
    sub_00495A00((int)DAT_007E5C88, 2, 0, 0, 0x5c, 0, 0, 0, 0);   // "DayStartTimeMinutes"
    sub_00495A00((int)DAT_007E5C78, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "DayEndTimeHours"
    sub_00495A00((int)DAT_007E5C64, 2, 0, 0, 0x68, 0, 0, 0, 0);   // "DayEndTimeMinutes"
    sub_00495A00((int)DAT_007E5C4C, 2, 0, 0, 0x70, 0, 0, 0, 0);   // "DayRandomBufferMinutes"
    sub_00495A00((int)DAT_007E5C34, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "LightVisibilityStart"
    sub_00495A00((int)DAT_007E5C20, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "LightVisibilityEnd"
}
