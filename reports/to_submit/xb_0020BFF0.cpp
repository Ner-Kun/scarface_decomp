// verify: python portal/verify.py reports/to_submit/xb_0020BFF0.cpp --va 0x0020BFF0 --bin xb --match 'sub_0020BFF0'
// bin: xb
// va: 0x0020BFF0
// what: Registers 7 script fields (0x73780): BrakeLightDrawable, ReverseLightDrawable, TailLightDrawable, BrakeLight1Locator, BrakeLight2Locator, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044AD10[];
extern "C" char DAT_0044AD28[];
extern "C" char DAT_0044AD40[];
extern "C" char DAT_0044AD54[];
extern "C" char DAT_0044AD68[];
extern "C" char DAT_0044AD7C[];
extern "C" char DAT_0044AD94[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0020BFF0()
{
    sub_00073780((int)DAT_0044AD94, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "BrakeLightDrawable"
    sub_00073780((int)DAT_0044AD7C, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ReverseLightDrawable"
    sub_00073780((int)DAT_0044AD68, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "TailLightDrawable"
    sub_00073780((int)DAT_0044AD54, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "BrakeLight1Locator"
    sub_00073780((int)DAT_0044AD40, 0x10, 0, 0, 0x34, 0, 0, 0, 0);   // "BrakeLight2Locator"
    sub_00073780((int)DAT_0044AD28, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "ReverseLight1Locator"
    sub_00073780((int)DAT_0044AD10, 0x10, 0, 0, 0x3c, 0, 0, 0, 0);   // "ReverseLight2Locator"
}
