// verify: python portal/verify.py reports/to_submit/xb_001EEAF0.cpp --va 0x001EEAF0 --bin xb --match 'sub_001EEAF0'
// bin: xb
// va: 0x001EEAF0
// what: Registers 2 script fields (0x73780): npcMountable, RotationArcDegrees.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001EEAB0[];
extern "C" char DAT_0043EA88[];
extern "C" char DAT_0043EB00[];
extern "C" char DAT_0043EB14[];
extern "C" int DAT_0043EAD8;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001EEAF0()
{
    DAT_0043EAD8 = (int)DAT_0043EA88;
    sub_00073780((int)DAT_0043EB14, 4, 0, 0, 0x160, 0, 0, 0, 0);   // "npcMountable"
    sub_00073780((int)DAT_0043EB00, 6, 0, 0, 0x178, 0, (int)sub_001EEAB0, 0, 0);   // "RotationArcDegrees"
}
