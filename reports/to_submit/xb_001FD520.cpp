// verify: python portal/verify.py reports/to_submit/xb_001FD520.cpp --va 0x001FD520 --bin xb --match 'sub_001FD520'
// bin: xb
// va: 0x001FD520
// what: Registers 10 script fields (0x73780): modelName, WeaponSoundName, ExplosionTemplateName, FireTemplateName, MortarSpeed, MortarUpForce, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043FFC0[];
extern "C" char DAT_0043FFD0[];
extern "C" char DAT_0043FFE4[];
extern "C" char DAT_0043FFF4[];
extern "C" char DAT_00440008[];
extern "C" char DAT_00440018[];
extern "C" char DAT_00440024[];
extern "C" char DAT_00440038[];
extern "C" char DAT_00440050[];
extern "C" char DAT_00440060[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FD520()
{
    sub_00073780((int)DAT_00440060, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "modelName"
    sub_00073780((int)DAT_00440050, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "WeaponSoundName"
    sub_00073780((int)DAT_00440038, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "ExplosionTemplateName"
    sub_00073780((int)DAT_00440024, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "FireTemplateName"
    sub_00073780((int)DAT_00440018, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "MortarSpeed"
    sub_00073780((int)DAT_00440008, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "MortarUpForce"
    sub_00073780((int)DAT_0043FFF4, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "MortarUpForceDecay"
    sub_00073780((int)DAT_0043FFE4, 6, 0, 0, 0x18c, 0, 0, 0, 0);   // "MortarDownForce"
    sub_00073780((int)DAT_0043FFD0, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "MortarSpeedDecay"
    sub_00073780((int)DAT_0043FFC0, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "MortarRattle"
}
