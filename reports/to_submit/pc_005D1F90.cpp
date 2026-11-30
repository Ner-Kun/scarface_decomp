// verify: python portal/verify.py reports/to_submit/pc_005D1F90.cpp --va 0x005D1F90 --bin pc --match 'sub_005D1F90'
// bin: pc
// va: 0x005D1F90
// what: Registers 2 script fields (0x73780): DisplayTime, HeatMeterType.
// how: twin
// unit: byte twin of xb 0x001BDF10 (xb_001BDF10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_00829194[];
extern "C" char DAT_007D61B0[];
extern "C" char DAT_007D61C0[];
extern "C" int DAT_00829268;
extern "C" unsigned char DAT_008291BC;
extern "C" unsigned char DAT_0082926C;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005D1F90()
{
    DAT_00829268 = (int)DAT_00829194;
    DAT_0082926C = 0x16;
    DAT_008291BC = 0x16;
    sub_00495A00((int)DAT_007D61C0, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "DisplayTime"
    sub_00495A00((int)DAT_007D61B0, 2, 0, 0, 0xa8, 0, 0, 0, 0);   // "HeatMeterType"
}
