// verify: python portal/verify.py reports/to_submit/xb_001EE490.cpp --va 0x001EE490 --bin xb --match 'sub_001EE490'
// bin: xb
// va: 0x001EE490
// what: Registers 5 script fields (0x73780): objectTemplate, initialState, RoomIndex, soundPoiTemplate, modelName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C9DC0[];
extern "C" char sub_001EE0F0[];
extern "C" char DAT_0043E4F4[];
extern "C" char DAT_0043E500[];
extern "C" char DAT_0043E514[];
extern "C" char DAT_0043E520[];
extern "C" char DAT_0043E530[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001EE490()
{
    sub_00073780((int)DAT_0043E530, 8, 0, 0, 0xbc, 0, (int)sub_001C9DC0, 0, 0);   // "objectTemplate"
    sub_00073780((int)DAT_0043E520, 8, 0, 0, 0xb0, 0, (int)sub_001EE0F0, 0, 0);   // "initialState"
    sub_00073780((int)DAT_0043E514, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "RoomIndex"
    sub_00073780((int)DAT_0043E500, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "soundPoiTemplate"
    sub_00073780((int)DAT_0043E4F4, 8, 0, 0, 0xb8, 0, 0, 0, 0);   // "modelName"
}
