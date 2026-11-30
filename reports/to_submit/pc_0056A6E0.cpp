// verify: python portal/verify.py reports/to_submit/pc_0056A6E0.cpp --va 0x0056A6E0 --bin pc --match 'sub_0056A6E0'
// bin: pc
// va: 0x0056A6E0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x0015C660 (xb_0015C660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007CEA18[];
extern "C" char DAT_007CEA24[];
extern "C" char DAT_007CEA30[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0056A6E0(void)
{
    sub_00495A00((int)DAT_007CEA30, 6, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CEA24, 6, 0, 0, 120, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CEA18, 6, 0, 0, 124, 0, 0, 0, 0);
}
