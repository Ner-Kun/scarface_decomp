// verify: python portal/verify.py reports/to_submit/pc_006269D0.cpp --va 0x006269D0 --bin pc --match 'sub_006269D0'
// bin: pc
// va: 0x006269D0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x00209DB0 (xb_00209DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6F38[];
extern "C" char DAT_007E6F4C[];
extern "C" char DAT_007E6F64[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006269D0(void)
{
    sub_00495A00((int)DAT_007E6F64, 6, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E6F4C, 6, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E6F38, 6, 0, 0, 40, 0, 0, 0, 0);
}
