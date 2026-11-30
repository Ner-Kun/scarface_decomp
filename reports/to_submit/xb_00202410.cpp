// verify: python portal/verify.py reports/to_submit/xb_00202410.cpp --va 0x00202410 --bin xb --match 'sub_00202410'
// bin: xb
// va: 0x00202410
// what: Registers 18 script fields (0x73780): DecalShader1, LowScale1, HighScale1, Probability1, DecalShader2, LowScale2, HighScale2, Probability2, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00442330[];
extern "C" char DAT_00442348[];
extern "C" char DAT_0044235C[];
extern "C" char DAT_00442374[];
extern "C" char DAT_0044238C[];
extern "C" char DAT_004423A0[];
extern "C" char DAT_004423B8[];
extern "C" char DAT_004423C8[];
extern "C" char DAT_004423D4[];
extern "C" char DAT_004423E0[];
extern "C" char DAT_004423F0[];
extern "C" char DAT_00442400[];
extern "C" char DAT_0044240C[];
extern "C" char DAT_00442418[];
extern "C" char DAT_00442428[];
extern "C" char DAT_00442438[];
extern "C" char DAT_00442444[];
extern "C" char DAT_00442450[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00202410()
{
    sub_00073780((int)DAT_00442450, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "DecalShader1"
    sub_00073780((int)DAT_00442444, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LowScale1"
    sub_00073780((int)DAT_00442438, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "HighScale1"
    sub_00073780((int)DAT_00442428, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Probability1"
    sub_00073780((int)DAT_00442418, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "DecalShader2"
    sub_00073780((int)DAT_0044240C, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "LowScale2"
    sub_00073780((int)DAT_00442400, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "HighScale2"
    sub_00073780((int)DAT_004423F0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "Probability2"
    sub_00073780((int)DAT_004423E0, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "DecalShader3"
    sub_00073780((int)DAT_004423D4, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "LowScale3"
    sub_00073780((int)DAT_004423C8, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "HighScale3"
    sub_00073780((int)DAT_004423B8, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "Probability3"
    sub_00073780((int)DAT_004423A0, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "GenerationSpreadAngle"
    sub_00073780((int)DAT_0044238C, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "GenerationRadius"
    sub_00073780((int)DAT_00442374, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "RadiusBufferForDeletion"
    sub_00073780((int)DAT_0044235C, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "MinSpeedForGeneration"
    sub_00073780((int)DAT_00442348, 2, 0, 0, 0x88, 0, 0, 0, 0);   // "MaxGeneratedObjects"
    sub_00073780((int)DAT_00442330, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "GenerationTimeInterval"
}
