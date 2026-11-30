// verify: python portal/verify.py reports/to_submit/xb_001BDE80.cpp --va 0x001BDE80 --bin xb --match 'sub_001BDE80'
// bin: xb
// va: 0x001BDE80
// what: Registers 1 script field (0x73780): PrefixName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_003C1F3C[];
extern "C" char DAT_003C1F4C[];
extern "C" char DAT_003C1F5C[];
extern "C" char DAT_003C1F6C[];
extern "C" char DAT_003C1F80[];
extern "C" char DAT_003C1F94[];
extern "C" char DAT_003C1FA4[];
extern "C" char DAT_00436C6C[];
extern "C" unsigned char DAT_00436AD4;
extern "C" unsigned char DAT_00436BDC;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0006FA90(int, int);

void __cdecl sub_001BDE80()
{
    DAT_00436BDC = 0x16;
    DAT_00436AD4 = 0x16;
    sub_00073780((int)DAT_00436C6C, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "PrefixName"
    sub_0006FA90((int)DAT_003C1FA4, 0);
    sub_0006FA90((int)DAT_003C1F94, 1);
    sub_0006FA90((int)DAT_003C1F80, 2);
    sub_0006FA90((int)DAT_003C1F6C, 3);
    sub_0006FA90((int)DAT_003C1F5C, 4);
    sub_0006FA90((int)DAT_003C1F4C, 5);
    sub_0006FA90((int)DAT_003C1F3C, 6);
}
