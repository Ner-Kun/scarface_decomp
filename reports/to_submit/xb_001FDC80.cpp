// verify: python portal/verify.py reports/to_submit/xb_001FDC80.cpp --va 0x001FDC80 --bin xb --match 'sub_001FDC80'
// bin: xb
// va: 0x001FDC80
// what: Registers 8 script fields (0x73780): Priority, Pulse1TimeMS, Pulse1Gain1, Pulse1Gain2, Pulse2TimeMS, Pulse2Gain1, Pulse2Gain2, Loop.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044057C[];
extern "C" char DAT_00440584[];
extern "C" char DAT_00440590[];
extern "C" char DAT_0044059C[];
extern "C" char DAT_004405AC[];
extern "C" char DAT_004405B8[];
extern "C" char DAT_004405C4[];
extern "C" char DAT_004405D4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FDC80()
{
    sub_00073780((int)DAT_004405D4, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "Priority"
    sub_00073780((int)DAT_004405C4, 2, 0, 0, 0x28, 0, 0, 0, 0);   // "Pulse1TimeMS"
    sub_00073780((int)DAT_004405B8, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "Pulse1Gain1"
    sub_00073780((int)DAT_004405AC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "Pulse1Gain2"
    sub_00073780((int)DAT_0044059C, 2, 0, 0, 0x34, 0, 0, 0, 0);   // "Pulse2TimeMS"
    sub_00073780((int)DAT_00440590, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Pulse2Gain1"
    sub_00073780((int)DAT_00440584, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "Pulse2Gain2"
    sub_00073780((int)DAT_0044057C, 4, 0, 0, 0x40, 0, 0, 0, 0);   // "Loop"
}
