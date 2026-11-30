// verify: python portal/verify.py reports/to_submit/xb_001FDBB0.cpp --va 0x001FDBB0 --bin xb --match 'sub_001FDBB0'
// bin: xb
// va: 0x001FDBB0
// what: Registers 4 script fields (0x73780): Width_Base, Width_Top, Height_Base, Height_Top.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004404E8[];
extern "C" char DAT_004404F4[];
extern "C" char DAT_00440500[];
extern "C" char DAT_0044050C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FDBB0()
{
    sub_00073780((int)DAT_0044050C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Width_Base"
    sub_00073780((int)DAT_00440500, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "Width_Top"
    sub_00073780((int)DAT_004404F4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "Height_Base"
    sub_00073780((int)DAT_004404E8, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "Height_Top"
}
