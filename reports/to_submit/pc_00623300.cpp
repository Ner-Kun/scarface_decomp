// verify: python portal/verify.py reports/to_submit/pc_00623300.cpp --va 0x00623300 --bin pc --match 'sub_00623300'
// bin: pc
// va: 0x00623300
// what: Registers 4 script fields (0x73780): collisionObjectName, physicsProperties, attachJoint, flappingProperties.
// how: twin
// unit: byte twin of xb 0x00206F60 (xb_00206F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E493C[];
extern "C" char DAT_007E4950[];
extern "C" char DAT_007E495C[];
extern "C" char DAT_007E4970[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00623300()
{
    sub_00495A00((int)DAT_007E4970, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "collisionObjectName"
    sub_00495A00((int)DAT_007E495C, 0x10, 0, 0, 0x4c, 0, 0, 0, 0);   // "physicsProperties"
    sub_00495A00((int)DAT_007E4950, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "attachJoint"
    sub_00495A00((int)DAT_007E493C, 0x10, 0, 0, 0x54, 0, 0, 0, 0);   // "flappingProperties"
}
