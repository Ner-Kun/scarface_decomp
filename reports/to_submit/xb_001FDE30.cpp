// verify: python portal/verify.py reports/to_submit/xb_001FDE30.cpp --va 0x001FDE30 --bin xb --match 'sub_001FDE30'
// bin: xb
// va: 0x001FDE30
// what: Registers 56 script fields (0x73780): DirtShaderName1, DirtShaderName2, ConcreteShaderName1, ConcreteShaderName2, WoodShaderName1, WoodShaderName2, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004406B0[];
extern "C" char DAT_004406C0[];
extern "C" char DAT_00440708[];
extern "C" char DAT_0044071C[];
extern "C" char DAT_00440734[];
extern "C" char DAT_0044074C[];
extern "C" char DAT_00440760[];
extern "C" char DAT_00440774[];
extern "C" char DAT_00440788[];
extern "C" char DAT_0044079C[];
extern "C" char DAT_004407B4[];
extern "C" char DAT_004407C8[];
extern "C" char DAT_004407DC[];
extern "C" char DAT_004407F4[];
extern "C" char DAT_0044080C[];
extern "C" char DAT_00440820[];
extern "C" char DAT_00440834[];
extern "C" char DAT_00440848[];
extern "C" char DAT_0044085C[];
extern "C" char DAT_00440874[];
extern "C" char DAT_00440888[];
extern "C" char DAT_004408A0[];
extern "C" char DAT_004408BC[];
extern "C" char DAT_004408DC[];
extern "C" char DAT_004408F4[];
extern "C" char DAT_0044090C[];
extern "C" char DAT_00440924[];
extern "C" char DAT_0044093C[];
extern "C" char DAT_00440958[];
extern "C" char DAT_00440970[];
extern "C" char DAT_00440980[];
extern "C" char DAT_00440990[];
extern "C" char DAT_004409A4[];
extern "C" char DAT_004409B8[];
extern "C" char DAT_004409C8[];
extern "C" char DAT_004409D8[];
extern "C" char DAT_004409E8[];
extern "C" char DAT_004409F8[];
extern "C" char DAT_00440A08[];
extern "C" char DAT_00440A18[];
extern "C" char DAT_00440A2C[];
extern "C" char DAT_00440A40[];
extern "C" char DAT_00440A50[];
extern "C" char DAT_00440A60[];
extern "C" char DAT_00440A74[];
extern "C" char DAT_00440A88[];
extern "C" char DAT_00440AA0[];
extern "C" char DAT_00440AB8[];
extern "C" char DAT_00440ACC[];
extern "C" char DAT_00440AE0[];
extern "C" char DAT_00440AF4[];
extern "C" char DAT_00440B08[];
extern "C" char DAT_00440B18[];
extern "C" char DAT_00440B28[];
extern "C" char DAT_00440B3C[];
extern "C" char DAT_00440B50[];
extern "C" char DAT_00440B60[];
extern "C" int DAT_00490358;
extern "C" int DAT_0049035C;
extern "C" int DAT_00490360;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_001FDE30()
{
    sub_00073780((int)DAT_00440B60, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "DirtShaderName1"
    sub_00073780((int)DAT_00440B50, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "DirtShaderName2"
    sub_00073780((int)DAT_00440B3C, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ConcreteShaderName1"
    sub_00073780((int)DAT_00440B28, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "ConcreteShaderName2"
    sub_00073780((int)DAT_00440B18, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "WoodShaderName1"
    sub_00073780((int)DAT_00440B08, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "WoodShaderName2"
    sub_00073780((int)DAT_00440AF4, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "MetalShaderName1"
    sub_00073780((int)DAT_00440AE0, 8, 0, 0, 0xa0, 0, 0, 0, 0);   // "MetalShaderName2"
    sub_00073780((int)DAT_00440ACC, 8, 0, 0, 0xc4, 0, 0, 0, 0);   // "BloodShaderName1"
    sub_00073780((int)DAT_00440AB8, 8, 0, 0, 0xc8, 0, 0, 0, 0);   // "BloodShaderName2"
    sub_00073780((int)DAT_00440AA0, 8, 0, 0, 0x13c, 0, 0, 0, 0);   // "FurnitureShaderName1"
    sub_00073780((int)DAT_00440A88, 8, 0, 0, 0x140, 0, 0, 0, 0);   // "FurnitureShaderName2"
    sub_00073780((int)DAT_00440A74, 8, 0, 0, 0x164, 0, 0, 0, 0);   // "GlassShaderName1"
    sub_00073780((int)DAT_00440A60, 8, 0, 0, 0x168, 0, 0, 0, 0);   // "GlassShaderName2"
    sub_00073780((int)DAT_00440A50, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "DirtDecalSize1"
    sub_00073780((int)DAT_00440A40, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "DirtDecalSize2"
    sub_00073780((int)DAT_00440A2C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ConcreteDecalSize1"
    sub_00073780((int)DAT_00440A18, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "ConcreteDecalSize2"
    sub_00073780((int)DAT_00440A08, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "WoodDecalSize1"
    sub_00073780((int)DAT_004409F8, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "WoodDecalSize2"
    sub_00073780((int)DAT_004409E8, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "MetalDecalSize1"
    sub_00073780((int)DAT_004409D8, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "MetalDecalSize2"
    sub_00073780((int)DAT_004409C8, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "BloodDecalSize1"
    sub_00073780((int)DAT_004409B8, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "BloodDecalSize2"
    sub_00073780((int)DAT_004409A4, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "FurnitureDecalSize1"
    sub_00073780((int)DAT_00440990, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "FurnitureDecalSize2"
    sub_00073780((int)DAT_00440980, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "GlassDecalSize1"
    sub_00073780((int)DAT_00440970, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "GlassDecalSize2"
    sub_00073780((int)DAT_00440958, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "DirtParticleEffectName"
    sub_00073780((int)DAT_0044093C, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "ConcreteParticleEffectName"
    sub_00073780((int)DAT_00440924, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "WoodParticleEffectName"
    sub_00073780((int)DAT_0044090C, 8, 0, 0, 0xb4, 0, 0, 0, 0);   // "MetalParticleEffectName"
    sub_00073780((int)DAT_004408F4, 8, 0, 0, 0x104, 0, 0, 0, 0);   // "WaterParticleEffectName"
    sub_00073780((int)DAT_004408DC, 8, 0, 0, 0xdc, 0, 0, 0, 0);   // "BloodParticleEffectName"
    sub_00073780((int)DAT_004408BC, 8, 0, 0, 0x12c, 0, 0, 0, 0);   // "FibreglassParticleEffectName"
    sub_00073780((int)DAT_004408A0, 8, 0, 0, 0x154, 0, 0, 0, 0);   // "FurnitureParticleEffectName"
    sub_00073780((int)DAT_00440888, 8, 0, 0, 0x17c, 0, 0, 0, 0);   // "GlassParticleEffectName"
    sub_00073780((int)DAT_00440874, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "DirtParticleSize1"
    sub_00073780((int)DAT_0044085C, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "ConcreteParticleSize1"
    sub_00073780((int)DAT_00440848, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "WoodParticleSize1"
    sub_00073780((int)DAT_00440834, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "MetalParticleSize1"
    sub_00073780((int)DAT_00440820, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "WaterParticleSize1"
    sub_00073780((int)DAT_0044080C, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "BloodParticleSize1"
    sub_00073780((int)DAT_004407F4, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "FibreglassParticleSize1"
    sub_00073780((int)DAT_004407DC, 6, 0, 0, 0x158, 0, 0, 0, 0);   // "FurnitureParticleSize1"
    sub_00073780((int)DAT_004407C8, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "GlassParticleSize1"
    sub_00073780((int)DAT_004407B4, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "DirtParticleSize2"
    sub_00073780((int)DAT_0044079C, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ConcreteParticleSize2"
    sub_00073780((int)DAT_00440788, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "WoodParticleSize2"
    sub_00073780((int)DAT_00440774, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "MetalParticleSize2"
    sub_00073780((int)DAT_00440760, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "WaterParticleSize2"
    sub_00073780((int)DAT_0044074C, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "BloodParticleSize2"
    sub_00073780((int)DAT_00440734, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "FibreglassParticleSize2"
    sub_00073780((int)DAT_0044071C, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "FurnitureParticleSize2"
    sub_00073780((int)DAT_00440708, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "GlassParticleSize2"
    if (!(1 & DAT_00490360)) {
        DAT_00490360 |= 1;
        DAT_00490358 = 9;
        DAT_0049035C = (int)DAT_004406C0;
    }
    sub_00073780((int)DAT_004406B0, 9, 0, 0, 0x18c, (int)&DAT_00490358, 0, 0, 0);   // "WeaponType"
}
