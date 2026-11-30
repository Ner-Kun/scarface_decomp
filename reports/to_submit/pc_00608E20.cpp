// verify: python portal/verify.py reports/to_submit/pc_00608E20.cpp --va 0x00608E20 --bin pc --match 'sub_00608E20'
// bin: pc
// va: 0x00608E20
// what: Registers 4 script fields (0x73780): CollisionTestOffsetHeight, DestroyDelayAfterWaterCollision, WaterSnapOffsetHeight, SplashTemplate.
// how: twin
// unit: byte twin of xb 0x001EE660 (xb_001EE660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DD544[];
extern "C" char DAT_007DD554[];
extern "C" char DAT_007DD56C[];
extern "C" char DAT_007DD58C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00608E20()
{
    sub_00495A00((int)DAT_007DD58C, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "CollisionTestOffsetHeight"
    sub_00495A00((int)DAT_007DD56C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "DestroyDelayAfterWaterCollision"
    sub_00495A00((int)DAT_007DD554, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "WaterSnapOffsetHeight"
    sub_00495A00((int)DAT_007DD544, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "SplashTemplate"
}
