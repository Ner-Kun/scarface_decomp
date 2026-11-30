// verify: python portal/verify.py reports/to_submit/pc_004444D0.cpp --va 0x004444D0 --bin pc --match 'vfunc_04@CollisionBehaviourTypeGroup@@|vfunc_04@CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x004444D0
// unit: byte twin of xb 0x0002B700 (CollisionBehaviourTypeGroup::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CollisionBehaviourTypeGroup::vfunc_04 (0x0002B700, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00444200(void);

class CollisionBehaviourTypeGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void CollisionBehaviourTypeGroup::vfunc_04(int a1)
{
    sub_00444200();
}
