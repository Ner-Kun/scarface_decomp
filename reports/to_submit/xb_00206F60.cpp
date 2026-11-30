// verify: python portal/verify.py reports/to_submit/xb_00206F60.cpp --va 0x00206F60 --bin xb --match 'sub_00206F60'
// bin: xb
// va: 0x00206F60
// what: Registers 4 script fields (0x73780): collisionObjectName, physicsProperties, attachJoint, flappingProperties.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00446494[];
extern "C" char DAT_004464A8[];
extern "C" char DAT_004464B4[];
extern "C" char DAT_004464C8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206F60()
{
    sub_00073780((int)DAT_004464C8, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "collisionObjectName"
    sub_00073780((int)DAT_004464B4, 0x10, 0, 0, 0x4c, 0, 0, 0, 0);   // "physicsProperties"
    sub_00073780((int)DAT_004464A8, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "attachJoint"
    sub_00073780((int)DAT_00446494, 0x10, 0, 0, 0x54, 0, 0, 0, 0);   // "flappingProperties"
}
