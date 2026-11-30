// verify: python portal/verify.py reports/to_submit/pc_0067DCE0.cpp --va 0x0067DCE0 --bin pc --match 'vfunc_05@ParticleSystem@pure3d@@|vfunc_05@ParticleSystem@pure3d@'
// bin: pc
// va: 0x0067DCE0
// unit: byte twin of xb 0x00254DC0 (pure3d::ParticleSystem::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSystem::vfunc_05 (Proto 0x00210E30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSystem::vfunc_05 (Proto 0x00254DC0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0067DC50(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class ParticleSystem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ParticleSystem::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(160);
    if (t1) {
        return ((Object*)t1)->sub_0067DC50((int)this);
    }
    return 0;
}

}
