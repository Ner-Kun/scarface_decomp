// verify: python portal/verify.py reports/to_submit/pc_00641F30.cpp --va 0x00641F30 --bin pc --match 'sub_00641F30'
// bin: pc
// va: 0x00641F30
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x00222830 (xb_00222830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007EB1A0[];
extern "C" char DAT_007EB1AC[];
extern "C" char DAT_007EB1B4[];
extern "C" char sub_0063EB80[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00641F30(void)
{
    sub_00495A00((int)DAT_007EB1B4, 8, 0, 0, 0, 0, 0, (int)sub_0063EB80, 0);
    sub_00495A00((int)DAT_007EB1AC, 8, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007EB1A0, 4, 0, 0, 36, 0, 0, 0, 0);
}
