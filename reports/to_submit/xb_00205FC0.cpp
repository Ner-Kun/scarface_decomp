// verify: python portal/verify.py reports/to_submit/xb_00205FC0.cpp --va 0x00205FC0 --bin xb --match 'sub_00205FC0'
// bin: xb
// va: 0x00205FC0
// what: Registers 8 script fields (0x73780): UpwardImpulseScale, ForwardImpulseScale, PitchImpulseScale, MinRollImpulseScale, MaxRollImpulseScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004456E4[];
extern "C" char DAT_004456FC[];
extern "C" char DAT_00445718[];
extern "C" char DAT_00445734[];
extern "C" char DAT_00445748[];
extern "C" char DAT_0044575C[];
extern "C" char DAT_00445770[];
extern "C" char DAT_00445784[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00205FC0()
{
    sub_00073780((int)DAT_00445784, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "UpwardImpulseScale"
    sub_00073780((int)DAT_00445770, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "ForwardImpulseScale"
    sub_00073780((int)DAT_0044575C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "PitchImpulseScale"
    sub_00073780((int)DAT_00445748, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MinRollImpulseScale"
    sub_00073780((int)DAT_00445734, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxRollImpulseScale"
    sub_00073780((int)DAT_00445718, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExplosionForwardOffsetScale"
    sub_00073780((int)DAT_004456FC, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ExplosionUpwardOffsetScale"
    sub_00073780((int)DAT_004456E4, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "SeveredPartImpulseScale"
}
