// verify: python portal/verify.py reports/to_submit/xb_00204920.cpp --va 0x00204920 --bin xb --match 'sub_00204920'
// bin: xb
// va: 0x00204920
// what: Registers 8 script fields (0x73780): Locator1, Locator2, Locator3, Locator4, Locator5, Locator6, Locator7, Locator8.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044443C[];
extern "C" char DAT_00444448[];
extern "C" char DAT_00444454[];
extern "C" char DAT_00444460[];
extern "C" char DAT_0044446C[];
extern "C" char DAT_00444478[];
extern "C" char DAT_00444484[];
extern "C" char DAT_00444490[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00204920()
{
    sub_00073780((int)DAT_00444490, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "Locator1"
    sub_00073780((int)DAT_00444484, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "Locator2"
    sub_00073780((int)DAT_00444478, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "Locator3"
    sub_00073780((int)DAT_0044446C, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "Locator4"
    sub_00073780((int)DAT_00444460, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "Locator5"
    sub_00073780((int)DAT_00444454, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "Locator6"
    sub_00073780((int)DAT_00444448, 0x10, 0, 0, 0x50, 0, 0, 0, 0);   // "Locator7"
    sub_00073780((int)DAT_0044443C, 0x10, 0, 0, 0x58, 0, 0, 0, 0);   // "Locator8"
}
