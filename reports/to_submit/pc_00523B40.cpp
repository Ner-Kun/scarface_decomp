// verify: python portal/verify.py reports/to_submit/pc_00523B40.cpp --va 0x00523B40 --bin pc --match 'sub_00523B40'
// bin: pc
// va: 0x00523B40
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x0011A9E0 (xb_0011A9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007C9CC8[];
extern "C" char DAT_007C9CD0[];
extern "C" char DAT_007C9CDC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00523B40(void)
{
    sub_00495A00((int)DAT_007C9CDC, 2, 0, 0, 76, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9CD0, 6, 0, 0, 80, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9CC8, 6, 0, 0, 84, 0, 0, 0, 0);
}
