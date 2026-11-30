// verify: python portal/verify.py reports/to_submit/pc_00686CD0.cpp --va 0x00686CD0 --bin pc --match 'vfunc_09@SpriteParticleEmitter@pure3d@@|vfunc_09@SpriteParticleEmitter@pure3d@'
// bin: pc
// va: 0x00686CD0
// unit: byte twin of xb 0x0025DE30 (pure3d::SpriteParticleEmitter::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::SpriteParticleEmitter::vfunc_09 (0x0025DE30, 7 bytes)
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
    virtual int vfunc_09();
    char m_pad04[0x9C];
    int m_FieldA0; // +0xA0
};

int SpriteParticleEmitter::vfunc_09()
{
    return m_FieldA0;
}

}
