// verify: python portal/verify.py reports/to_submit/pc_006093D0.cpp --va 0x006093D0 --bin pc --match 'sub_006093D0'
// bin: pc
// va: 0x006093D0
// what: Registers 2 script fields (0x73780): WeaponTemplateName, disabled.
// how: twin
// unit: byte twin of xb 0x001EE980 (xb_001EE980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_0075DE5C[];
extern "C" char DAT_007DD93C[];
extern "C" char DAT_007DD948[];
extern "C" char DAT_007DDC04[];
extern "C" void __cdecl sub_00491A10(int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006093D0()
{
    sub_00491A10((int)DAT_0075DE5C, 6, (int)DAT_007DDC04);
    sub_00495A00((int)DAT_007DD948, 8, 0, 0, 0x14c, 0, 0, 0, 0);   // "WeaponTemplateName"
    sub_00495A00((int)DAT_007DD93C, 4, 0, 0, 0x15c, 0, 0, 0, 0);   // "disabled"
}
