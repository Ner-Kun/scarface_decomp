// verify: python portal/verify.py reports/to_submit/pc_006182D0.cpp --va 0x006182D0 --bin pc --match 'sub_006182D0'
// bin: pc
// va: 0x006182D0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x001FD6C0 (xb_001FD6C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DED14[];
extern "C" char DAT_007DED24[];
extern "C" char DAT_007DED34[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006182D0(void)
{
    sub_00495A00((int)DAT_007DED34, 8, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DED24, 8, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DED14, 6, 0, 0, 48, 0, 0, 0, 0);
}
