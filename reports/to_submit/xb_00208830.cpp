// verify: python portal/verify.py reports/to_submit/xb_00208830.cpp --va 0x00208830 --bin xb --match 'sub_00208830'
// bin: xb
// va: 0x00208830
// what: Registers 20 script fields (0x73780): HeadLightDrawable, HeadLight1Locator, HeadLight2Locator, RedRunningLightDrawable, RedRunningLightLocator, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00447D24[];
extern "C" char DAT_00447D38[];
extern "C" char DAT_00447D50[];
extern "C" char DAT_00447D68[];
extern "C" char DAT_00447D7C[];
extern "C" char DAT_00447D8C[];
extern "C" char DAT_00447DA0[];
extern "C" char DAT_00447DB4[];
extern "C" char DAT_00447DCC[];
extern "C" char DAT_00447DE4[];
extern "C" char DAT_00447E04[];
extern "C" char DAT_00447E24[];
extern "C" char DAT_00447E44[];
extern "C" char DAT_00447E5C[];
extern "C" char DAT_00447E78[];
extern "C" char DAT_00447E94[];
extern "C" char DAT_00447EAC[];
extern "C" char DAT_00447EC4[];
extern "C" char DAT_00447ED8[];
extern "C" char DAT_00447EEC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208830()
{
    sub_00073780((int)DAT_00447EEC, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "HeadLightDrawable"
    sub_00073780((int)DAT_00447ED8, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "HeadLight1Locator"
    sub_00073780((int)DAT_00447EC4, 0x10, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadLight2Locator"
    sub_00073780((int)DAT_00447EAC, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "RedRunningLightDrawable"
    sub_00073780((int)DAT_00447E94, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "RedRunningLightLocator"
    sub_00073780((int)DAT_00447E78, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "GreenRunningLightDrawable"
    sub_00073780((int)DAT_00447E5C, 0x10, 0, 0, 0x3c, 0, 0, 0, 0);   // "GreenRunningLightLocator"
    sub_00073780((int)DAT_00447E44, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "RunningLightDuration"
    sub_00073780((int)DAT_00447E24, 4, 0, 0, 0x44, 0, 0, 0, 0);   // "DisableRunningLightsDuringDay"
    sub_00073780((int)DAT_00447E04, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "MinRunningLightCameraDistance"
    sub_00073780((int)DAT_00447DE4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "MaxRunningLightCameraDistance"
    sub_00073780((int)DAT_00447DCC, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "MinRunningLightScale"
    sub_00073780((int)DAT_00447DB4, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "MaxRunningLightScale"
    sub_00073780((int)DAT_00447DA0, 2, 0, 0, 0x58, 0, 0, 0, 0);   // "DayStartTimeHours"
    sub_00073780((int)DAT_00447D8C, 2, 0, 0, 0x5c, 0, 0, 0, 0);   // "DayStartTimeMinutes"
    sub_00073780((int)DAT_00447D7C, 2, 0, 0, 0x64, 0, 0, 0, 0);   // "DayEndTimeHours"
    sub_00073780((int)DAT_00447D68, 2, 0, 0, 0x68, 0, 0, 0, 0);   // "DayEndTimeMinutes"
    sub_00073780((int)DAT_00447D50, 2, 0, 0, 0x70, 0, 0, 0, 0);   // "DayRandomBufferMinutes"
    sub_00073780((int)DAT_00447D38, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "LightVisibilityStart"
    sub_00073780((int)DAT_00447D24, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "LightVisibilityEnd"
}
