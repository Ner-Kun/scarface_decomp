// verify: python portal/verify.py reports/to_submit/xb_00204760.cpp --va 0x00204760 --bin xb --match 'sub_00204760'
// bin: xb
// va: 0x00204760
// what: Registers 15 script fields (0x73780): VehicleModel1, ShadowModelName, CollidableName, CollidableBehaviourType, CollisionObjectName, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044431C[];
extern "C" char DAT_0044432C[];
extern "C" char DAT_0044433C[];
extern "C" char DAT_0044434C[];
extern "C" char DAT_0044435C[];
extern "C" char DAT_0044436C[];
extern "C" char DAT_00444380[];
extern "C" char DAT_00444398[];
extern "C" char DAT_004443B4[];
extern "C" char DAT_004443CC[];
extern "C" char DAT_004443E0[];
extern "C" char DAT_004443F4[];
extern "C" char DAT_0044440C[];
extern "C" char DAT_0044441C[];
extern "C" char DAT_0044442C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00204760()
{
    sub_00073780((int)DAT_0044442C, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "VehicleModel1"
    sub_00073780((int)DAT_0044441C, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "ShadowModelName"
    sub_00073780((int)DAT_0044440C, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "CollidableName"
    sub_00073780((int)DAT_004443F4, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "CollidableBehaviourType"
    sub_00073780((int)DAT_004443E0, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "CollisionObjectName"
    sub_00073780((int)DAT_004443CC, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "LocatorSkeletonName"
    sub_00073780((int)DAT_004443B4, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "ShaderPropertiesName"
    sub_00073780((int)DAT_00444398, 8, 0, 0, 0x100, 0, 0, 0, 0);   // "DullShaderPropertiesName"
    sub_00073780((int)DAT_00444380, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "TargetingLocatorsName"
    sub_00073780((int)DAT_0044436C, 8, 0, 0, 0x128, 0, 0, 0, 0);   // "ZoneMeshProperties"
    sub_00073780((int)DAT_0044435C, 8, 0, 0, 0x114, 0, 0, 0, 0);   // "PluginTemplate1"
    sub_00073780((int)DAT_0044434C, 8, 0, 0, 0x118, 0, 0, 0, 0);   // "PluginTemplate2"
    sub_00073780((int)DAT_0044433C, 8, 0, 0, 0x11c, 0, 0, 0, 0);   // "PluginTemplate3"
    sub_00073780((int)DAT_0044432C, 8, 0, 0, 0x120, 0, 0, 0, 0);   // "PluginTemplate4"
    sub_00073780((int)DAT_0044431C, 8, 0, 0, 0x124, 0, 0, 0, 0);   // "PluginTemplate5"
}
