// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/SpriteParticle_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_04 (0x00691FB0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_04 (Proto 0x00223320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_04 (Proto 0x00691FB0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A7ED0(void);

namespace pure3d { class SpriteParticle; }

namespace pure3d { 
template <class T0> class ParticleAllocatorTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};
}

template <> void pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_04()
{
    sub_006A7ED0();
}

// ============================================================================
// [VERIFIED] pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_03 (0x00691FC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_03 (0x000227A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_03 (0x00691FC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00691FE0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d { class SpriteParticle; }

namespace pure3d { 
template <class T0> class ParticleAllocatorTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ParticleAllocatorTemplate<pure3d::SpriteParticle>* vfunc_03(int a1);
};
}

template <> pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>* pure3d::ParticleAllocatorTemplate<pure3d::SpriteParticle>::vfunc_03(int a1)
{
    sub_00691FE0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

