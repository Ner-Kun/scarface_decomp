// verify: python portal/verify.py reports/to_submit/pc_00438400.cpp --va 0x00438400 --bin pc --match 'vfunc_05@CollisionBehaviourTypeGroup@@|vfunc_05@CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x00438400
// what: CollisionBehaviourTypeGroup: Does nothing (an empty function, e.g. a base-class default).
// how: twin
// unit: byte twin of xb 0x00022710 (CollisionBehaviourTypeGroup::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CollisionBehaviourTypeGroup::vfunc_05 (0x00022710, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CollisionBehaviourTypeGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
};

void CollisionBehaviourTypeGroup::vfunc_05(int a1)
{
}
