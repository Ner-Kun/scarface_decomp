// verify: python portal/verify.py reports/to_submit/xb_002000A0.cpp --va 0x002000A0 --bin xb --match 'sub_002000A0'
// bin: xb
// va: 0x002000A0
// what: Registers 5 script fields (0x73780): ModelInventory, OceanModelName, ReflectionTextureName, DetailTextureName, FoamTextureName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00441418[];
extern "C" char DAT_00441428[];
extern "C" char DAT_0044143C[];
extern "C" char DAT_00441454[];
extern "C" char DAT_00441464[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002000A0()
{
    sub_00073780((int)DAT_00441464, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ModelInventory"
    sub_00073780((int)DAT_00441454, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "OceanModelName"
    sub_00073780((int)DAT_0044143C, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "ReflectionTextureName"
    sub_00073780((int)DAT_00441428, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "DetailTextureName"
    sub_00073780((int)DAT_00441418, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "FoamTextureName"
}
