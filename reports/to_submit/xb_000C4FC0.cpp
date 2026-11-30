// verify: python portal/verify.py reports/to_submit/xb_000C4FC0.cpp --va 0x000C4FC0 --bin xb --match 'sub_000C4FC0'
// bin: xb
// va: 0x000C4FC0
// what: Registers 8 script fields (0x73780): GameSet, ProximityRadius, UseLOS, UseDialogCone, SuppressedByCirclePrompt, LOSHeight, Priority, Button.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00424488[];
extern "C" char DAT_00424490[];
extern "C" char DAT_0042449C[];
extern "C" char DAT_004244A8[];
extern "C" char DAT_004244C4[];
extern "C" char DAT_004244D4[];
extern "C" char DAT_004244DC[];
extern "C" char DAT_004244EC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_000C4FC0()
{
    sub_00073780((int)DAT_004244EC, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "GameSet"
    sub_00073780((int)DAT_004244DC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ProximityRadius"
    sub_00073780((int)DAT_004244D4, 4, 0, 0, 0x46, 0, 0, 0, 0);   // "UseLOS"
    sub_00073780((int)DAT_004244C4, 4, 0, 0, 0x47, 0, 0, 0, 0);   // "UseDialogCone"
    sub_00073780((int)DAT_004244A8, 4, 0, 0, 0x48, 0, 0, 0, 0);   // "SuppressedByCirclePrompt"
    sub_00073780((int)DAT_0042449C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "LOSHeight"
    sub_00073780((int)DAT_00424490, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "Priority"
    sub_00073780((int)DAT_00424488, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "Button"
}
