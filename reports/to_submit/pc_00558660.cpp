// verify: python portal/verify.py reports/to_submit/pc_00558660.cpp --va 0x00558660 --bin pc --match 'sub_00558660'
// bin: pc
// va: 0x00558660
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: same source as xb 0x00149DC0 (xb_00149DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007CE2AC[];
extern "C" char DAT_007CE2BC[];
extern "C" char DAT_007CE2C8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00558660(void)
{
    sub_00495A00((int)DAT_007CE2C8, 2, 0, 0, 52, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CE2BC, 2, 0, 0, 64, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CE2AC, 4, 0, 0, 69, 0, 0, 0, 0);
}
