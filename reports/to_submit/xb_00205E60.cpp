// verify: python portal/verify.py reports/to_submit/xb_00205E60.cpp --va 0x00205E60 --bin xb --match 'sub_00205E60'
// bin: xb
// va: 0x00205E60
// what: Registers 5 script fields (0x73780): FrictionCoefficient, RestitutionCoefficient, TangentialRestitutionCoefficient, LinearRestDetectionThreshold, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004455C4[];
extern "C" char DAT_004455E4[];
extern "C" char DAT_00445604[];
extern "C" char DAT_00445628[];
extern "C" char DAT_00445640[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00205E60()
{
    sub_00073780((int)DAT_00445640, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "FrictionCoefficient"
    sub_00073780((int)DAT_00445628, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "RestitutionCoefficient"
    sub_00073780((int)DAT_00445604, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "TangentialRestitutionCoefficient"
    sub_00073780((int)DAT_004455E4, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LinearRestDetectionThreshold"
    sub_00073780((int)DAT_004455C4, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "AngularRestDetectionThreshold"
}
