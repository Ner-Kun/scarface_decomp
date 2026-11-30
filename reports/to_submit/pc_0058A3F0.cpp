// verify: python portal/verify.py reports/to_submit/pc_0058A3F0.cpp --va 0x0058A3F0 --bin pc --match 'sub_0058A3F0'
// bin: pc
// va: 0x0058A3F0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x0017A640 (xb_0017A640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D1250[];
extern "C" char DAT_007D1258[];
extern "C" char DAT_007D1264[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0058A3F0(void)
{
    sub_00495A00((int)DAT_007D1264, 8, 0, 0, 52, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D1258, 2, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D1250, 2, 0, 0, 56, 0, 0, 0, 0);
}
