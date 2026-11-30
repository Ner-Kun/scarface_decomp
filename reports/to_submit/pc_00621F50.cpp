// verify: python portal/verify.py reports/to_submit/pc_00621F50.cpp --va 0x00621F50 --bin pc --match 'sub_00621F50'
// bin: pc
// va: 0x00621F50
// what: Registers 8 script fields (0x73780): UpwardImpulseScale, ForwardImpulseScale, PitchImpulseScale, MinRollImpulseScale, MaxRollImpulseScale, ... .
// how: twin
// unit: byte twin of xb 0x00205FC0 (xb_00205FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3CEC[];
extern "C" char DAT_007E3D04[];
extern "C" char DAT_007E3D20[];
extern "C" char DAT_007E3D3C[];
extern "C" char DAT_007E3D50[];
extern "C" char DAT_007E3D64[];
extern "C" char DAT_007E3D78[];
extern "C" char DAT_007E3D8C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00621F50()
{
    sub_00495A00((int)DAT_007E3D8C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "UpwardImpulseScale"
    sub_00495A00((int)DAT_007E3D78, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "ForwardImpulseScale"
    sub_00495A00((int)DAT_007E3D64, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "PitchImpulseScale"
    sub_00495A00((int)DAT_007E3D50, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MinRollImpulseScale"
    sub_00495A00((int)DAT_007E3D3C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxRollImpulseScale"
    sub_00495A00((int)DAT_007E3D20, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExplosionForwardOffsetScale"
    sub_00495A00((int)DAT_007E3D04, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ExplosionUpwardOffsetScale"
    sub_00495A00((int)DAT_007E3CEC, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "SeveredPartImpulseScale"
}
