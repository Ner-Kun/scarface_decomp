// verify: python portal/verify.py reports/to_submit/pc_006007B0.cpp --va 0x006007B0 --bin pc --match 'sub_006007B0'
// bin: pc
// va: 0x006007B0
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x001E7270 (xb_001E7270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DC398[];
extern "C" char DAT_007DC3A4[];
extern "C" char DAT_007DC3B8[];
extern "C" char sub_00605150[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006007B0(void)
{
    sub_00495A00((int)DAT_007DC3B8, 4, 0, 0, 500, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DC3A4, 2, 0, 0, 524, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DC398, 8, 0, 0, 0, 0, 0, (int)sub_00605150, 0);
}
