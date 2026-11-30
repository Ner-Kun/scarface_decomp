// verify: python portal/verify.py reports/to_submit/xb_001BDF10.cpp --va 0x001BDF10 --bin xb --match 'sub_001BDF10'
// bin: xb
// va: 0x001BDF10
// what: Registers 2 script fields (0x73780): DisplayTime, HeatMeterType.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00436AAC[];
extern "C" char DAT_00436C50[];
extern "C" char DAT_00436C60[];
extern "C" int DAT_00436B80;
extern "C" unsigned char DAT_00436AD4;
extern "C" unsigned char DAT_00436B84;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001BDF10()
{
    DAT_00436B80 = (int)DAT_00436AAC;
    DAT_00436B84 = 0x16;
    DAT_00436AD4 = 0x16;
    sub_00073780((int)DAT_00436C60, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "DisplayTime"
    sub_00073780((int)DAT_00436C50, 2, 0, 0, 0xa8, 0, 0, 0, 0);   // "HeatMeterType"
}
