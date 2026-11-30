// verify: python portal/verify.py reports/to_submit/pc_005E7C50.cpp --va 0x005E7C50 --bin pc --match 'sub_005E7C50'
// bin: pc
// va: 0x005E7C50
// what: Registers 5 script fields (0x73780): StatePropId, PoiID, AttachOffset, PoiLocation, DefaultStateName.
// how: twin
// unit: byte twin of xb 0x001CEF70 (xb_001CEF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D9AAC[];
extern "C" char DAT_007D9AC0[];
extern "C" char DAT_007D9ACC[];
extern "C" char DAT_007D9ADC[];
extern "C" char DAT_007D9AE4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005E7C50()
{
    sub_00495A00((int)DAT_007D9AE4, 2, 0, 0, 0xa8, 0, 0, 0, 0);   // "StatePropId"
    sub_00495A00((int)DAT_007D9ADC, 2, 0, 0, 0xb0, 0, 0, 0, 0);   // "PoiID"
    sub_00495A00((int)DAT_007D9ACC, 0x13, 0, 0, 0xb8, 0, 0, 0, 0);   // "AttachOffset"
    sub_00495A00((int)DAT_007D9AC0, 0x13, 0, 0, 0xc4, 0, 0, 0, 0);   // "PoiLocation"
    sub_00495A00((int)DAT_007D9AAC, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "DefaultStateName"
}
