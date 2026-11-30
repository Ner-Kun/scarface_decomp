// verify: python portal/verify.py reports/to_submit/pc_00625D40.cpp --va 0x00625D40 --bin pc --match 'sub_00625D40'
// bin: pc
// va: 0x00625D40
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x00209120 (xb_00209120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6328[];
extern "C" char DAT_007E633C[];
extern "C" char DAT_007E635C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625D40(void)
{
    sub_00495A00((int)DAT_007E635C, 6, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E633C, 6, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E6328, 6, 0, 0, 48, 0, 0, 0, 0);
}
