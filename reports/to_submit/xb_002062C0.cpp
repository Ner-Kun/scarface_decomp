// verify: python portal/verify.py reports/to_submit/xb_002062C0.cpp --va 0x002062C0 --bin xb --match 'sub_002062C0'
// bin: xb
// va: 0x002062C0
// what: Registers 4 script fields (0x73780): BuoyancySuspensionProperties, BuoyancyFeedbackProperties, MaxHorizontalDragScale, MaxHorizontalSpeed.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445944[];
extern "C" char DAT_00445958[];
extern "C" char DAT_00445970[];
extern "C" char DAT_0044598C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002062C0()
{
    sub_00073780((int)DAT_0044598C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "BuoyancySuspensionProperties"
    sub_00073780((int)DAT_00445970, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "BuoyancyFeedbackProperties"
    sub_00073780((int)DAT_00445958, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxHorizontalDragScale"
    sub_00073780((int)DAT_00445944, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MaxHorizontalSpeed"
}
