// verify: python portal/verify.py reports/to_submit/xb_001EE980.cpp --va 0x001EE980 --bin xb --match 'sub_001EE980'
// bin: xb
// va: 0x001EE980
// what: Registers 2 script fields (0x73780): WeaponTemplateName, disabled.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_003C9B1C[];
extern "C" char DAT_0043EAE0[];
extern "C" char DAT_0043EAEC[];
extern "C" char DAT_0043EDA8[];
extern "C" void __cdecl sub_0006FAF0(int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001EE980()
{
    sub_0006FAF0((int)DAT_003C9B1C, 6, (int)DAT_0043EDA8);
    sub_00073780((int)DAT_0043EAEC, 8, 0, 0, 0x14c, 0, 0, 0, 0);   // "WeaponTemplateName"
    sub_00073780((int)DAT_0043EAE0, 4, 0, 0, 0x15c, 0, 0, 0, 0);   // "disabled"
}
