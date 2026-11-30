// verify: python portal/verify.py reports/to_submit/xb_00203BE0.cpp --va 0x00203BE0 --bin xb --match 'sub_00203BE0'
// bin: xb
// va: 0x00203BE0
// what: Registers 6 script fields (0x73780): MaxPitchUpAngle, MaxPitchDownAngle, PitchClampHardSpringConstant, PitchClampHardDampingConstant, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00443984[];
extern "C" char DAT_004439A4[];
extern "C" char DAT_004439C4[];
extern "C" char DAT_004439E4[];
extern "C" char DAT_00443A04[];
extern "C" char DAT_00443A18[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00203BE0()
{
    sub_00073780((int)DAT_00443A18, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MaxPitchUpAngle"
    sub_00073780((int)DAT_00443A04, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxPitchDownAngle"
    sub_00073780((int)DAT_004439E4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PitchClampHardSpringConstant"
    sub_00073780((int)DAT_004439C4, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "PitchClampHardDampingConstant"
    sub_00073780((int)DAT_004439A4, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PitchClampSoftSpringConstant"
    sub_00073780((int)DAT_00443984, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "PitchClampSoftDampingConstant"
}
