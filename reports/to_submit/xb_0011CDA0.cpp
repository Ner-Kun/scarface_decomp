// verify: python portal/verify.py reports/to_submit/xb_0011CDA0.cpp --va 0x0011CDA0 --bin xb --match 'sub_0011CDA0'
// bin: xb
// va: 0x0011CDA0
// what: Registers 6 script fields (0x73780): type, angleRange, minDist, propObject, instanceObject, instanceIndex.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0011CA40[];
extern "C" char sub_0011CA60[];
extern "C" char sub_0011CA80[];
extern "C" char sub_0011CAE0[];
extern "C" char sub_0011CB10[];
extern "C" char sub_0011CB30[];
extern "C" char sub_0011CB70[];
extern "C" char sub_0011CBF0[];
extern "C" char sub_0011CC50[];
extern "C" char sub_0011CC70[];
extern "C" char sub_0011CCD0[];
extern "C" char sub_0011CCF0[];
extern "C" char DAT_0042B03C[];
extern "C" char DAT_0042B04C[];
extern "C" char DAT_0042B05C[];
extern "C" char DAT_0042B068[];
extern "C" char DAT_0042B070[];
extern "C" char DAT_0042B07C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0011CDA0()
{
    sub_00073780((int)DAT_0042B07C, 8, 0, 0, 0, 0, 0, (int)sub_0011CA80, (int)sub_0011CAE0);   // "type"
    sub_00073780((int)DAT_0042B070, 8, 0, 0, 0, 0, 0, (int)sub_0011CB70, (int)sub_0011CCF0);   // "angleRange"
    sub_00073780((int)DAT_0042B068, 6, 0, 0, 0, 0, 0, (int)sub_0011CA40, (int)sub_0011CA60);   // "minDist"
    sub_00073780((int)DAT_0042B05C, 2, 0, 0, 0, 0, 0, (int)sub_0011CBF0, (int)sub_0011CC50);   // "propObject"
    sub_00073780((int)DAT_0042B04C, 2, 0, 0, 0, 0, 0, (int)sub_0011CC70, (int)sub_0011CCD0);   // "instanceObject"
    sub_00073780((int)DAT_0042B03C, 2, 0, 0, 0, 0, 0, (int)sub_0011CB10, (int)sub_0011CB30);   // "instanceIndex"
}
