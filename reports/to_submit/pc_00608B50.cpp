// verify: python portal/verify.py reports/to_submit/pc_00608B50.cpp --va 0x00608B50 --bin pc --match 'sub_00608B50'
// bin: pc
// va: 0x00608B50
// what: Registers 5 script fields (0x73780): objectTemplate, initialState, RoomIndex, soundPoiTemplate, modelName.
// how: twin
// unit: byte twin of xb 0x001EE490 (xb_001EE490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_005E11A0[];
extern "C" char sub_006087A0[];
extern "C" char DAT_007DD484[];
extern "C" char DAT_007DD490[];
extern "C" char DAT_007DD4A4[];
extern "C" char DAT_007DD4B0[];
extern "C" char DAT_007DD4C0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00608B50()
{
    sub_00495A00((int)DAT_007DD4C0, 8, 0, 0, 0xbc, 0, (int)sub_005E11A0, 0, 0);   // "objectTemplate"
    sub_00495A00((int)DAT_007DD4B0, 8, 0, 0, 0xb0, 0, (int)sub_006087A0, 0, 0);   // "initialState"
    sub_00495A00((int)DAT_007DD4A4, 2, 0, 0, 0xc4, 0, 0, 0, 0);   // "RoomIndex"
    sub_00495A00((int)DAT_007DD490, 8, 0, 0, 0xd8, 0, 0, 0, 0);   // "soundPoiTemplate"
    sub_00495A00((int)DAT_007DD484, 8, 0, 0, 0xb8, 0, 0, 0, 0);   // "modelName"
}
