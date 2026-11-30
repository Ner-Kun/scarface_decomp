// verify: python portal/verify.py reports/to_submit/xb_002066D0.cpp --va 0x002066D0 --bin xb --match 'sub_002066D0'
// bin: xb
// va: 0x002066D0
// what: Registers 5 script fields (0x73780): statePropName, lowLODStatePropName, attachJoint, locatorJoint, speedScaleFactor.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445DA0[];
extern "C" char DAT_00445DB4[];
extern "C" char DAT_00445DC4[];
extern "C" char DAT_00445DD0[];
extern "C" char DAT_00445DE4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002066D0()
{
    sub_00073780((int)DAT_00445DE4, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "statePropName"
    sub_00073780((int)DAT_00445DD0, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "lowLODStatePropName"
    sub_00073780((int)DAT_00445DC4, 0x10, 0, 0, 0x54, 0, 0, 0, 0);   // "attachJoint"
    sub_00073780((int)DAT_00445DB4, 0x10, 0, 0, 0x9c, 0, 0, 0, 0);   // "locatorJoint"
    sub_00073780((int)DAT_00445DA0, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "speedScaleFactor"
}
