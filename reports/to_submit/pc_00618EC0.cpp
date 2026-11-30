// verify: python portal/verify.py reports/to_submit/pc_00618EC0.cpp --va 0x00618EC0 --bin pc --match 'sub_00618EC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00618EC0
// what: Registers 56 script fields (0x73780): DirtShaderName1, DirtShaderName2, ConcreteShaderName1, ConcreteShaderName2, WoodShaderName1, WoodShaderName2, ... .
// how: twin
// unit: same source as xb 0x001FDE30 (xb_001FDE30): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DF16C[];
extern "C" char DAT_007DF178[];
extern "C" char DAT_007DF1C0[];
extern "C" char DAT_007DF1D4[];
extern "C" char DAT_007DF1EC[];
extern "C" char DAT_007DF204[];
extern "C" char DAT_007DF218[];
extern "C" char DAT_007DF22C[];
extern "C" char DAT_007DF240[];
extern "C" char DAT_007DF254[];
extern "C" char DAT_007DF26C[];
extern "C" char DAT_007DF280[];
extern "C" char DAT_007DF294[];
extern "C" char DAT_007DF2AC[];
extern "C" char DAT_007DF2C4[];
extern "C" char DAT_007DF2D8[];
extern "C" char DAT_007DF2EC[];
extern "C" char DAT_007DF300[];
extern "C" char DAT_007DF314[];
extern "C" char DAT_007DF32C[];
extern "C" char DAT_007DF340[];
extern "C" char DAT_007DF358[];
extern "C" char DAT_007DF374[];
extern "C" char DAT_007DF394[];
extern "C" char DAT_007DF3AC[];
extern "C" char DAT_007DF3C4[];
extern "C" char DAT_007DF3DC[];
extern "C" char DAT_007DF3F4[];
extern "C" char DAT_007DF410[];
extern "C" char DAT_007DF428[];
extern "C" char DAT_007DF438[];
extern "C" char DAT_007DF448[];
extern "C" char DAT_007DF45C[];
extern "C" char DAT_007DF470[];
extern "C" char DAT_007DF480[];
extern "C" char DAT_007DF490[];
extern "C" char DAT_007DF4A0[];
extern "C" char DAT_007DF4B0[];
extern "C" char DAT_007DF4C0[];
extern "C" char DAT_007DF4D0[];
extern "C" char DAT_007DF4E4[];
extern "C" char DAT_007DF4F8[];
extern "C" char DAT_007DF508[];
extern "C" char DAT_007DF518[];
extern "C" char DAT_007DF52C[];
extern "C" char DAT_007DF540[];
extern "C" char DAT_007DF558[];
extern "C" char DAT_007DF570[];
extern "C" char DAT_007DF584[];
extern "C" char DAT_007DF598[];
extern "C" char DAT_007DF5AC[];
extern "C" char DAT_007DF5C0[];
extern "C" char DAT_007DF5D0[];
extern "C" char DAT_007DF5E0[];
extern "C" char DAT_007DF5F4[];
extern "C" char DAT_007DF608[];
extern "C" char DAT_007DF618[];
extern "C" int DAT_0082D1E4;
extern "C" int DAT_0082D1E8;
extern "C" int DAT_0082D1EC;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_00618EC0()
{
    sub_00495A00((int)DAT_007DF618, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "DirtShaderName1"
    sub_00495A00((int)DAT_007DF608, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "DirtShaderName2"
    sub_00495A00((int)DAT_007DF5F4, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ConcreteShaderName1"
    sub_00495A00((int)DAT_007DF5E0, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ConcreteShaderName2"
    sub_00495A00((int)DAT_007DF5D0, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "WoodShaderName1"
    sub_00495A00((int)DAT_007DF5C0, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "WoodShaderName2"
    sub_00495A00((int)DAT_007DF5AC, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "MetalShaderName1"
    sub_00495A00((int)DAT_007DF598, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "MetalShaderName2"
    sub_00495A00((int)DAT_007DF584, 8, 0, 0, 0xc4, 0, 0, 0, 0);   // "BloodShaderName1"
    sub_00495A00((int)DAT_007DF570, 8, 0, 0, 0xc8, 0, 0, 0, 0);   // "BloodShaderName2"
    sub_00495A00((int)DAT_007DF558, 8, 0, 0, 0x13c, 0, 0, 0, 0);   // "FurnitureShaderName1"
    sub_00495A00((int)DAT_007DF540, 8, 0, 0, 0x140, 0, 0, 0, 0);   // "FurnitureShaderName2"
    sub_00495A00((int)DAT_007DF52C, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "GlassShaderName1"
    sub_00495A00((int)DAT_007DF518, 8, 0, 0, 0x168, 0, 0, 0, 0);   // "GlassShaderName2"
    sub_00495A00((int)DAT_007DF508, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "DirtDecalSize1"
    sub_00495A00((int)DAT_007DF4F8, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "DirtDecalSize2"
    sub_00495A00((int)DAT_007DF4E4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ConcreteDecalSize1"
    sub_00495A00((int)DAT_007DF4D0, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "ConcreteDecalSize2"
    sub_00495A00((int)DAT_007DF4C0, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "WoodDecalSize1"
    sub_00495A00((int)DAT_007DF4B0, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "WoodDecalSize2"
    sub_00495A00((int)DAT_007DF4A0, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "MetalDecalSize1"
    sub_00495A00((int)DAT_007DF490, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "MetalDecalSize2"
    sub_00495A00((int)DAT_007DF480, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "BloodDecalSize1"
    sub_00495A00((int)DAT_007DF470, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "BloodDecalSize2"
    sub_00495A00((int)DAT_007DF45C, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "FurnitureDecalSize1"
    sub_00495A00((int)DAT_007DF448, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "FurnitureDecalSize2"
    sub_00495A00((int)DAT_007DF438, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "GlassDecalSize1"
    sub_00495A00((int)DAT_007DF428, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "GlassDecalSize2"
    sub_00495A00((int)DAT_007DF410, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "DirtParticleEffectName"
    sub_00495A00((int)DAT_007DF3F4, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "ConcreteParticleEffectName"
    sub_00495A00((int)DAT_007DF3DC, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "WoodParticleEffectName"
    sub_00495A00((int)DAT_007DF3C4, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "MetalParticleEffectName"
    sub_00495A00((int)DAT_007DF3AC, 8, 0, 0, 0x104, 0, 0, 0, 0);   // "WaterParticleEffectName"
    sub_00495A00((int)DAT_007DF394, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "BloodParticleEffectName"
    sub_00495A00((int)DAT_007DF374, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "FibreglassParticleEffectName"
    sub_00495A00((int)DAT_007DF358, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "FurnitureParticleEffectName"
    sub_00495A00((int)DAT_007DF340, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "GlassParticleEffectName"
    sub_00495A00((int)DAT_007DF32C, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "DirtParticleSize1"
    sub_00495A00((int)DAT_007DF314, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "ConcreteParticleSize1"
    sub_00495A00((int)DAT_007DF300, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "WoodParticleSize1"
    sub_00495A00((int)DAT_007DF2EC, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "MetalParticleSize1"
    sub_00495A00((int)DAT_007DF2D8, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "WaterParticleSize1"
    sub_00495A00((int)DAT_007DF2C4, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "BloodParticleSize1"
    sub_00495A00((int)DAT_007DF2AC, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "FibreglassParticleSize1"
    sub_00495A00((int)DAT_007DF294, 6, 0, 0, 0x158, 0, 0, 0, 0);   // "FurnitureParticleSize1"
    sub_00495A00((int)DAT_007DF280, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "GlassParticleSize1"
    sub_00495A00((int)DAT_007DF26C, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "DirtParticleSize2"
    sub_00495A00((int)DAT_007DF254, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ConcreteParticleSize2"
    sub_00495A00((int)DAT_007DF240, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "WoodParticleSize2"
    sub_00495A00((int)DAT_007DF22C, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "MetalParticleSize2"
    sub_00495A00((int)DAT_007DF218, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "WaterParticleSize2"
    sub_00495A00((int)DAT_007DF204, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "BloodParticleSize2"
    sub_00495A00((int)DAT_007DF1EC, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "FibreglassParticleSize2"
    sub_00495A00((int)DAT_007DF1D4, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "FurnitureParticleSize2"
    sub_00495A00((int)DAT_007DF1C0, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "GlassParticleSize2"
    if (!(1 & DAT_0082D1EC)) {
        DAT_0082D1EC |= 1;
        DAT_0082D1E4 = 9;
        DAT_0082D1E8 = (int)DAT_007DF178;
    }
    sub_00495A00((int)DAT_007DF16C, 9, 0, 0, 0x18c, (int)&DAT_0082D1E4, 0, 0, 0);   // "WeaponType"
}
