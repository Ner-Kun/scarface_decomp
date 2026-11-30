// verify: python portal/verify.py reports/to_submit/xb_001BDD60.cpp --va 0x001BDD60 --bin xb --match 'sub_001BDD60'
// bin: xb
// va: 0x001BDD60
// what: Registers 9 script fields (0x73780): MeterName, LayerName, IconName, DataValue, DataValueMax, MeterAlpha, MeterRed, MeterGreen, MeterBlue.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00436BE0[];
extern "C" char DAT_00436BEC[];
extern "C" char DAT_00436BF8[];
extern "C" char DAT_00436C04[];
extern "C" char DAT_00436C10[];
extern "C" char DAT_00436C20[];
extern "C" char DAT_00436C2C[];
extern "C" char DAT_00436C38[];
extern "C" char DAT_00436C44[];
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_00436AD4;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001BDD60()
{
    DAT_00436AD4 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_00436C44, 8, 0, 0, 0x6c, 0, 0, 0, 0);   // "MeterName"
    sub_00073780((int)DAT_00436C38, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "LayerName"
    sub_00073780((int)DAT_00436C2C, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "IconName"
    sub_00073780((int)DAT_00436C20, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "DataValue"
    sub_00073780((int)DAT_00436C10, 2, 0, 0, 0x84, 0, 0, 0, 0);   // "DataValueMax"
    sub_00073780((int)DAT_00436C04, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "MeterAlpha"
    sub_00073780((int)DAT_00436BF8, 2, 0, 0, 0x8c, 0, 0, 0, 0);   // "MeterRed"
    sub_00073780((int)DAT_00436BEC, 2, 0, 0, 0x90, 0, 0, 0, 0);   // "MeterGreen"
    sub_00073780((int)DAT_00436BE0, 2, 0, 0, 0x94, 0, 0, 0, 0);   // "MeterBlue"
}
