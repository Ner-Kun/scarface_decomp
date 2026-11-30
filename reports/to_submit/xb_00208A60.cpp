// verify: python portal/verify.py reports/to_submit/xb_00208A60.cpp --va 0x00208A60 --bin xb --match 'sub_00208A60'
// bin: xb
// va: 0x00208A60
// what: Registers 6 script fields (0x73780): pulse1DurationMS, pulse1SmallMotorGain, pulse1LargeMotorGain, pulse2DurationMS, pulse2SmallMotorGain, pulse2LargeMotorGain.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00447F00[];
extern "C" char DAT_00447F18[];
extern "C" char DAT_00447F30[];
extern "C" char DAT_00447F44[];
extern "C" char DAT_00447F5C[];
extern "C" char DAT_00447F74[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208A60()
{
    sub_00073780((int)DAT_00447F74, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "pulse1DurationMS"
    sub_00073780((int)DAT_00447F5C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "pulse1SmallMotorGain"
    sub_00073780((int)DAT_00447F44, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "pulse1LargeMotorGain"
    sub_00073780((int)DAT_00447F30, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "pulse2DurationMS"
    sub_00073780((int)DAT_00447F18, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "pulse2SmallMotorGain"
    sub_00073780((int)DAT_00447F00, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "pulse2LargeMotorGain"
}
