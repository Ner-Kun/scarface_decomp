// verify: python portal/verify.py reports/to_submit/pc_00622D70.cpp --va 0x00622D70 --bin pc --match 'sub_00622D70'
// bin: pc
// va: 0x00622D70
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x002069D0 (xb_002069D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4480[];
extern "C" char DAT_007E448C[];
extern "C" char DAT_007E44A4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622D70(void)
{
    sub_00495A00((int)DAT_007E44A4, 16, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E448C, 8, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4480, 6, 0, 0, 44, 0, 0, 0, 0);
}
