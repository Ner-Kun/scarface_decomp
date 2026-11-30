// verify: python portal/verify.py reports/to_submit/xb_001E7DA0.cpp --va 0x001E7DA0 --bin xb --match 'sub_001E7DA0'
// bin: xb
// va: 0x001E7DA0
// what: Registers 2 script fields (0x73780): gangNestIndex, fleeThreshold.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001DFC70[];
extern "C" char sub_001DFC90[];
extern "C" char sub_001DFCA0[];
extern "C" char sub_001DFFE0[];
extern "C" char sub_0026CF70[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043D574[];
extern "C" char DAT_0043D588[];
extern "C" char DAT_0043D5A8[];
extern "C" char DAT_0043D5BC[];
extern "C" char DAT_0043D5D4[];
extern "C" char DAT_0043D5E8[];
extern "C" char DAT_0043D600[];
extern "C" char DAT_0043D614[];
extern "C" char DAT_0043D62C[];
extern "C" char DAT_0043D640[];
extern "C" char DAT_0043D654[];
extern "C" char DAT_0043D664[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216BF0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216C70(int, int, int, int, int, int, int);

void __cdecl sub_001E7DA0()
{
    sub_00073780((int)DAT_0043D664, 2, 0, 0, 0x4c, 0, 0, 0, 0);   // "gangNestIndex"
    sub_00073780((int)DAT_0043D654, 2, 0, 0, 0x50, 0, 0, 0, 0);   // "fleeThreshold"
    sub_00216BF0((int)DAT_0043D62C, (int)DAT_0043D640, (int)DAT_0039D520, (int)sub_001DFFE0, 2, 2, (int)DAT_0039D520);
    sub_00216BF0((int)DAT_0043D600, (int)DAT_0043D614, (int)DAT_0039D520, (int)sub_0026CF70, 2, 2, (int)DAT_0039D520);
    sub_00179320((int)DAT_0043D5D4, (int)DAT_0043D5E8, (int)DAT_0039D520, (int)sub_001DFC70, 3, 3, (int)DAT_0039D520);
    sub_00216C70((int)DAT_0043D5A8, (int)DAT_0043D5BC, (int)DAT_0039D520, (int)sub_001DFC90, 2, 2, (int)DAT_0039D520);
    sub_00179320((int)DAT_0043D574, (int)DAT_0043D588, (int)DAT_0039D520, (int)sub_001DFCA0, 3, 3, (int)DAT_0039D520);
}
