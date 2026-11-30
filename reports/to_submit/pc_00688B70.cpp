// verify: python portal/verify.py reports/to_submit/pc_00688B70.cpp --va 0x00688B70 --bin pc --match 'vfunc_05@SpriteParticleEmitter@pure3d@@|vfunc_05@SpriteParticleEmitter@pure3d@'
// bin: pc
// va: 0x00688B70
// unit: byte twin of xb 0x0025FCE0 (pure3d::SpriteParticleEmitter::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::SpriteParticleEmitter::vfunc_05 (0x0025FCE0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006888B0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class SpriteParticleEmitter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int SpriteParticleEmitter::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(476);
    if (t1) {
        return ((Object*)t1)->sub_006888B0((int)this);
    }
    return 0;
}

}
