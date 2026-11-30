// verify: python portal/verify.py reports/to_submit/pc_00620370.cpp --va 0x00620370 --bin pc --match 'sub_00620370'
// bin: pc
// va: 0x00620370
// what: Registers 15 script fields (0x73780): VehicleModel1, ShadowModelName, CollidableName, CollidableBehaviourType, CollisionObjectName, ... .
// how: twin
// unit: byte twin of xb 0x00204760 (xb_00204760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E2A5C[];
extern "C" char DAT_007E2A6C[];
extern "C" char DAT_007E2A7C[];
extern "C" char DAT_007E2A8C[];
extern "C" char DAT_007E2A9C[];
extern "C" char DAT_007E2AAC[];
extern "C" char DAT_007E2AC0[];
extern "C" char DAT_007E2AD8[];
extern "C" char DAT_007E2AF4[];
extern "C" char DAT_007E2B0C[];
extern "C" char DAT_007E2B20[];
extern "C" char DAT_007E2B34[];
extern "C" char DAT_007E2B4C[];
extern "C" char DAT_007E2B5C[];
extern "C" char DAT_007E2B6C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00620370()
{
    sub_00495A00((int)DAT_007E2B6C, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "VehicleModel1"
    sub_00495A00((int)DAT_007E2B5C, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "ShadowModelName"
    sub_00495A00((int)DAT_007E2B4C, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "CollidableName"
    sub_00495A00((int)DAT_007E2B34, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "CollidableBehaviourType"
    sub_00495A00((int)DAT_007E2B20, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "CollisionObjectName"
    sub_00495A00((int)DAT_007E2B0C, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "LocatorSkeletonName"
    sub_00495A00((int)DAT_007E2AF4, 8, 0, 0, 0xfc, 0, 0, 0, 0);   // "ShaderPropertiesName"
    sub_00495A00((int)DAT_007E2AD8, 8, 0, 0, 0x100, 0, 0, 0, 0);   // "DullShaderPropertiesName"
    sub_00495A00((int)DAT_007E2AC0, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "TargetingLocatorsName"
    sub_00495A00((int)DAT_007E2AAC, 8, 0, 0, 0x128, 0, 0, 0, 0);   // "ZoneMeshProperties"
    sub_00495A00((int)DAT_007E2A9C, 8, 0, 0, 0x114, 0, 0, 0, 0);   // "PluginTemplate1"
    sub_00495A00((int)DAT_007E2A8C, 8, 0, 0, 0x118, 0, 0, 0, 0);   // "PluginTemplate2"
    sub_00495A00((int)DAT_007E2A7C, 8, 0, 0, 0x11c, 0, 0, 0, 0);   // "PluginTemplate3"
    sub_00495A00((int)DAT_007E2A6C, 8, 0, 0, 0x120, 0, 0, 0, 0);   // "PluginTemplate4"
    sub_00495A00((int)DAT_007E2A5C, 8, 0, 0, 0x124, 0, 0, 0, 0);   // "PluginTemplate5"
}
