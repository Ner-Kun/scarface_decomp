// verify: python portal/verify.py reports/to_submit/xb_00024CD0.cpp --va 0x00024CD0 --bin xb --match 'sub_00024CD0'
// bin: xb
// va: 0x00024CD0
// what: Registers 4 script fields (0x73780): x, y, width, height.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_00024A40[];
extern "C" char DAT_0041AD24[];
extern "C" char DAT_0041AD2C[];
extern "C" char DAT_0041AD34[];
extern "C" char DAT_0041AD38[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00024CD0()
{
    sub_00073780((int)DAT_0041AD38, 1, 0, 0, 0x30, 0, (int)sub_00024A40, 0, 0);   // "x"
    sub_00073780((int)DAT_0041AD34, 1, 0, 0, 0x32, 0, (int)sub_00024A40, 0, 0);   // "y"
    sub_00073780((int)DAT_0041AD2C, 1, 0, 0, 0x2c, 0, (int)sub_00024A40, 0, 0);   // "width"
    sub_00073780((int)DAT_0041AD24, 1, 0, 0, 0x2e, 0, (int)sub_00024A40, 0, 0);   // "height"
}
