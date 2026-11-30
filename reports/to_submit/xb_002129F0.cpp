// verify: python portal/verify.py reports/to_submit/xb_002129F0.cpp --va 0x002129F0 --bin xb --match 'sub_002129F0'
// bin: xb
// va: 0x002129F0
// what: Registers 2 script fields (0x73780): enterFunction, exitFunction.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_002127B0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0044BD98[];
extern "C" char DAT_0044BDAC[];
extern "C" char DAT_0044BDC0[];
extern "C" char DAT_0044BDD0[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);

void __cdecl sub_002129F0()
{
    sub_00073780((int)DAT_0044BDD0, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "enterFunction"
    sub_00073780((int)DAT_0044BDC0, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "exitFunction"
    sub_00179320((int)DAT_0044BD98, (int)DAT_0044BDAC, (int)DAT_0039D520, (int)sub_002127B0, 3, 3, (int)DAT_0039D520);
}
