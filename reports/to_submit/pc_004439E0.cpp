// verify: python portal/verify.py reports/to_submit/pc_004439E0.cpp --va 0x004439E0 --bin pc --match 'vfunc_07@CollisionBehaviourTypeGroup@@|vfunc_07@CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x004439E0
// unit: byte twin of xb 0x0002AC70 (CollisionBehaviourTypeGroup::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CollisionBehaviourTypeGroup::vfunc_07 (0x0002AC70, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CollisionBehaviourTypeGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05(int);
    virtual void vfunc_06();
    virtual void vfunc_07();
};

void CollisionBehaviourTypeGroup::vfunc_07()
{
    vfunc_04(1);
    vfunc_05(1);
    vfunc_06();
}
