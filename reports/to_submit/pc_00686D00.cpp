// verify: python portal/verify.py reports/to_submit/pc_00686D00.cpp --va 0x00686D00 --bin pc --match 'vfunc_27@SpriteParticleEmitter@pure3d@@|vfunc_27@SpriteParticleEmitter@pure3d@'
// bin: pc
// va: 0x00686D00
// unit: byte twin of xb 0x0025DE60 (pure3d::SpriteParticleEmitter::vfunc_27): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::SpriteParticleEmitter::vfunc_26 (Proto 0x002583B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SpriteParticleEmitter::vfunc_27 (Proto 0x0025DE60, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SpriteParticleEmitter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual bool vfunc_27();
    char m_pad04[0x12C];
    bool m_Field130; // +0x130
};

bool SpriteParticleEmitter::vfunc_27()
{
    return m_Field130;
}

}
