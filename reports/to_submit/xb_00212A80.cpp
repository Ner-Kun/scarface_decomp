// verify: python portal/verify.py reports/to_submit/xb_00212A80.cpp --va 0x00212A80 --bin xb --match 'sub_00212A80'
// bin: xb
// va: 0x00212A80
// what: Registers 6 script fields (0x73780): lineOfSightTarget, lineOfSightAngleDegrees, lineOfSightTargetOffset, lineOfSightEnterOnce, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044BE0C[];
extern "C" char DAT_0044BE24[];
extern "C" char DAT_0044BE40[];
extern "C" char DAT_0044BE58[];
extern "C" char DAT_0044BE70[];
extern "C" char DAT_0044BE88[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00212A80()
{
    sub_00073780((int)DAT_0044BE88, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "lineOfSightTarget"
    sub_00073780((int)DAT_0044BE70, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "lineOfSightAngleDegrees"
    sub_00073780((int)DAT_0044BE58, 0x13, 0, 0, 0xa8, 0, 0, 0, 0);   // "lineOfSightTargetOffset"
    sub_00073780((int)DAT_0044BE40, 4, 0, 0, 0xb4, 0, 0, 0, 0);   // "lineOfSightEnterOnce"
    sub_00073780((int)DAT_0044BE24, 8, 0, 0, 0xc8, 0, 0, 0, 0);   // "lineOfSightEnterFunction"
    sub_00073780((int)DAT_0044BE0C, 8, 0, 0, 0xcc, 0, 0, 0, 0);   // "lineOfSightExitFunction"
}
