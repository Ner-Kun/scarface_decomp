// verify: python portal/verify.py reports/to_submit/xb_00222FC0.cpp --va 0x00222FC0 --bin xb --match 'sub_00222FC0'
// bin: xb
// va: 0x00222FC0
// what: Registers 2 script fields (0x73780): visibilityScale, visibilityTriggerType.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_002127B0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0044DDD8[];
extern "C" char DAT_0044DDF0[];
extern "C" char DAT_0044DE04[];
extern "C" char DAT_0044DE1C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);

void __cdecl sub_00222FC0()
{
    sub_00073780((int)DAT_0044DE1C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "visibilityScale"
    sub_00073780((int)DAT_0044DE04, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "visibilityTriggerType"
    sub_00179320((int)DAT_0044DDD8, (int)DAT_0044DDF0, (int)DAT_0039D520, (int)sub_002127B0, 3, 3, (int)DAT_0039D520);
}
