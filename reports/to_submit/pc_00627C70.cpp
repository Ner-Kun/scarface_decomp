// verify: python portal/verify.py reports/to_submit/pc_00627C70.cpp --va 0x00627C70 --bin pc --match 'sub_00627C70'
// bin: pc
// va: 0x00627C70
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x0020A850 (xb_0020A850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E7658[];
extern "C" char DAT_007E7670[];
extern "C" char DAT_007E7684[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00627C70(void)
{
    sub_00495A00((int)DAT_007E7684, 16, 0, 0, 344, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E7670, 8, 0, 0, 380, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E7658, 8, 0, 0, 416, 0, 0, 0, 0);
}
