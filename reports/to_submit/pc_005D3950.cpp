// verify: python portal/verify.py reports/to_submit/pc_005D3950.cpp --va 0x005D3950 --bin pc --match 'sub_005D3950'
// bin: pc
// va: 0x005D3950
// what: Registers 8 script fields (0x73780): plrZoomMin, plrZoomMax, minInteriorHeight, maxInteriorHeight, minVehicleHeight, maxVehicleHeight, minBoatHeight, ... .
// how: twin
// unit: byte twin of xb 0x001BF1A0 (xb_001BF1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D6AAC[];
extern "C" char DAT_007D6ABC[];
extern "C" char DAT_007D6ACC[];
extern "C" char DAT_007D6AE0[];
extern "C" char DAT_007D6AF4[];
extern "C" char DAT_007D6B08[];
extern "C" char DAT_007D6B1C[];
extern "C" char DAT_007D6B28[];
extern "C" unsigned char DAT_00827FD8;
extern "C" unsigned char DAT_00829AD8;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005D3950()
{
    DAT_00829AD8 = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D6B28, 6, 0, 0, 0x128, 0, 0, 0, 0);   // "plrZoomMin"
    sub_00495A00((int)DAT_007D6B1C, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "plrZoomMax"
    sub_00495A00((int)DAT_007D6B08, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "minInteriorHeight"
    sub_00495A00((int)DAT_007D6AF4, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "maxInteriorHeight"
    sub_00495A00((int)DAT_007D6AE0, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "minVehicleHeight"
    sub_00495A00((int)DAT_007D6ACC, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "maxVehicleHeight"
    sub_00495A00((int)DAT_007D6ABC, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "minBoatHeight"
    sub_00495A00((int)DAT_007D6AAC, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "maxBoatHeight"
}
