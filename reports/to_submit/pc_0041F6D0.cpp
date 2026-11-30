// verify: python portal/verify.py reports/to_submit/pc_0041F6D0.cpp --va 0x0041F6D0 --bin pc --match 'sub_0041F6D0'
// bin: pc
// va: 0x0041F6D0
// what: Registers 14 script fields (0x73780): surfaceTypeName, soundMaterialName, decalSurfaceType, vehicleSlideEffectName, vehicleMediumImpactEffectName, ... .
// how: twin
// unit: byte twin of xb 0x000111B0 (xb_000111B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007BB978[];
extern "C" char DAT_007BB980[];
extern "C" char DAT_007BB988[];
extern "C" char DAT_007BB99C[];
extern "C" char DAT_007BB9B0[];
extern "C" char DAT_007BB9C4[];
extern "C" char DAT_007BB9CC[];
extern "C" char DAT_007BB9DC[];
extern "C" char DAT_007BB9EC[];
extern "C" char DAT_007BB9FC[];
extern "C" char DAT_007BBA10[];
extern "C" char DAT_007BBA2C[];
extern "C" char DAT_007BBA4C[];
extern "C" char DAT_007BBA64[];
extern "C" char DAT_007BBA78[];
extern "C" char DAT_007BBA8C[];
extern "C" unsigned char DAT_007FD7AC;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0041F6D0()
{
    DAT_007FD7AC = 0xc;
    sub_00495A00((int)DAT_007BBA8C, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "surfaceTypeName"
    sub_00495A00((int)DAT_007BBA78, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "soundMaterialName"
    sub_00495A00((int)DAT_007BBA64, 9, 0, 0, 0x28, (int)DAT_007BB980, 0, 0, 0);   // "decalSurfaceType"
    sub_00495A00((int)DAT_007BBA4C, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "vehicleSlideEffectName"
    sub_00495A00((int)DAT_007BBA2C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "vehicleMediumImpactEffectName"
    sub_00495A00((int)DAT_007BBA10, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "vehicleHighImpactEffectName"
    sub_00495A00((int)DAT_007BB9FC, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "wheelSkidEffectName"
    sub_00495A00((int)DAT_007BB9EC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "frictionScale"
    sub_00495A00((int)DAT_007BB9DC, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "effectOffset"
    sub_00495A00((int)DAT_007BB9CC, 4, 0, 0, 0x54, 0, 0, 0, 0);   // "softCollision"
    sub_00495A00((int)DAT_007BB9C4, 4, 0, 0, 0x55, 0, 0, 0, 0);   // "swamp"
    sub_00495A00((int)DAT_007BB9B0, 9, 0, 0, 0x58, (int)DAT_007BB978, 0, 0, 0);   // "skidmarkSurfaceType"
    sub_00495A00((int)DAT_007BB99C, 4, 0, 0, 0x5c, 0, 0, 0, 0);   // "particleEffectsOnly"
    sub_00495A00((int)DAT_007BB988, 4, 0, 0, 0x5d, 0, 0, 0, 0);   // "alwaysPlayEffect"
}
