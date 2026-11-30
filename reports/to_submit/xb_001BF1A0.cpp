// verify: python portal/verify.py reports/to_submit/xb_001BF1A0.cpp --va 0x001BF1A0 --bin xb --match 'sub_001BF1A0'
// bin: xb
// va: 0x001BF1A0
// what: Registers 8 script fields (0x73780): plrZoomMin, plrZoomMax, minInteriorHeight, maxInteriorHeight, minVehicleHeight, maxVehicleHeight, minBoatHeight, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004378E8[];
extern "C" char DAT_004378F8[];
extern "C" char DAT_00437908[];
extern "C" char DAT_0043791C[];
extern "C" char DAT_00437930[];
extern "C" char DAT_00437944[];
extern "C" char DAT_00437958[];
extern "C" char DAT_00437964[];
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_004378E4;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001BF1A0()
{
    DAT_004378E4 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_00437964, 6, 0, 0, 0x128, 0, 0, 0, 0);   // "plrZoomMin"
    sub_00073780((int)DAT_00437958, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "plrZoomMax"
    sub_00073780((int)DAT_00437944, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "minInteriorHeight"
    sub_00073780((int)DAT_00437930, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "maxInteriorHeight"
    sub_00073780((int)DAT_0043791C, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "minVehicleHeight"
    sub_00073780((int)DAT_00437908, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "maxVehicleHeight"
    sub_00073780((int)DAT_004378F8, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "minBoatHeight"
    sub_00073780((int)DAT_004378E8, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "maxBoatHeight"
}
