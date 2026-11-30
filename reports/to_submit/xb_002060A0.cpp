// verify: python portal/verify.py reports/to_submit/xb_002060A0.cpp --va 0x002060A0 --bin xb --match 'sub_002060A0'
// bin: xb
// va: 0x002060A0
// what: Registers 13 script fields (0x73780): SuspensionLimit, SuspensionYOffset, MaxCompressedSpringScale, CompressPoint, StretchPoint, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445798[];
extern "C" char DAT_004457AC[];
extern "C" char DAT_004457C0[];
extern "C" char DAT_004457D4[];
extern "C" char DAT_004457EC[];
extern "C" char DAT_0044580C[];
extern "C" char DAT_0044582C[];
extern "C" char DAT_00445848[];
extern "C" char DAT_00445864[];
extern "C" char DAT_00445874[];
extern "C" char DAT_00445884[];
extern "C" char DAT_004458A0[];
extern "C" char DAT_004458B4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002060A0()
{
    sub_00073780((int)DAT_004458B4, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "SuspensionLimit"
    sub_00073780((int)DAT_004458A0, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "SuspensionYOffset"
    sub_00073780((int)DAT_00445884, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxCompressedSpringScale"
    sub_00073780((int)DAT_00445874, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "CompressPoint"
    sub_00073780((int)DAT_00445864, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "StretchPoint"
    sub_00073780((int)DAT_00445848, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "SpringScaleAtCompressPoint"
    sub_00073780((int)DAT_0044582C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "SpringScaleAtStretchPoint"
    sub_00073780((int)DAT_0044580C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "SuspensionCompressDampingScale"
    sub_00073780((int)DAT_004457EC, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "SuspensionStretchDampingScale"
    sub_00073780((int)DAT_004457D4, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SuspensionPitchScale"
    sub_00073780((int)DAT_004457C0, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "SuspensionRollScale"
    sub_00073780((int)DAT_004457AC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "PitchDampingScale"
    sub_00073780((int)DAT_00445798, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "RollDampingScale"
}
