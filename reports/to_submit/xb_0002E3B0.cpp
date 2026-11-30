// verify: python portal/verify.py reports/to_submit/xb_0002E3B0.cpp --va 0x0002E3B0 --bin xb --match 'sub_0002E3B0'
// bin: xb
// va: 0x0002E3B0
// what: Registers 2 script fields (0x73780): name, scriptClass.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_000229F0[];
extern "C" char sub_0002B150[];
extern "C" char sub_0002B770[];
extern "C" char sub_0002DCB0[];
extern "C" char sub_0002DCC0[];
extern "C" char sub_0002DCD0[];
extern "C" char sub_0002E080[];
extern "C" char sub_0002E090[];
extern "C" char sub_0002E0A0[];
extern "C" char sub_0002E0B0[];
extern "C" char sub_002A08F0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041BE90[];
extern "C" char DAT_0041BEA0[];
extern "C" char DAT_0041BEAC[];
extern "C" char DAT_0041BEBC[];
extern "C" char DAT_0041BEC8[];
extern "C" char DAT_0041BED8[];
extern "C" char DAT_0041BEE4[];
extern "C" char DAT_0041BEF4[];
extern "C" char DAT_0041BF00[];
extern "C" char DAT_0041BF10[];
extern "C" char DAT_0041BF1C[];
extern "C" char DAT_0041BF2C[];
extern "C" char DAT_0041BF38[];
extern "C" char DAT_0041BF44[];
extern "C" char DAT_0041BF50[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0002E2C0(int, int, int, int, int, int);
extern "C" void __cdecl sub_0002E330(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);

void __cdecl sub_0002E3B0()
{
    sub_00073780((int)DAT_0041BF50, 8, 0, 0, 0, 0, 0, (int)sub_0002DCB0, (int)sub_0002DCC0);   // "name"
    sub_00073780((int)DAT_0041BF44, 8, 0, 0, 0, 0, 0, (int)sub_0002DCD0, (int)sub_0002E0B0);   // "scriptClass"
    sub_0002E2C0((int)DAT_0041BF38, (int)DAT_0039D520, (int)sub_0002B770, 2, 2, (int)DAT_0039D520);
    sub_0002E330((int)DAT_0041BF1C, (int)DAT_0041BF2C, (int)DAT_0039D520, (int)sub_0002B150, 4, 0xa, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0041BF00, (int)DAT_0041BF10, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0041BEE4, (int)DAT_0041BEF4, (int)DAT_0039D520, (int)sub_0002E0A0, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0041BEC8, (int)DAT_0041BED8, (int)DAT_0039D520, (int)sub_0002E080, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0041BEAC, (int)DAT_0041BEBC, (int)DAT_0039D520, (int)sub_000229F0, 2, 2, (int)DAT_0039D520);
    sub_00179320((int)DAT_0041BE90, (int)DAT_0041BEA0, (int)DAT_0039D520, (int)sub_002A08F0, 3, 3, (int)DAT_0039D520);
}
