// verify: python portal/verify.py reports/to_submit/pc_00618980.cpp --va 0x00618980 --bin pc --match 'sub_00618980'
// bin: pc
// va: 0x00618980
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x001FDAF0 (xb_001FDAF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DEFC4[];
extern "C" char DAT_007DEFD4[];
extern "C" char DAT_007DEFE4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00618980(void)
{
    sub_00495A00((int)DAT_007DEFE4, 8, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DEFD4, 8, 0, 0, 44, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DEFC4, 2, 0, 0, 48, 0, 0, 0, 0);
}
