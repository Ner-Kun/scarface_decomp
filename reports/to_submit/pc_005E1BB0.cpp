// verify: python portal/verify.py reports/to_submit/pc_005E1BB0.cpp --va 0x005E1BB0 --bin pc --match 'vfunc_10@CollisionBehaviourTypeGroup@@|vfunc_10@CollisionBehaviourTypeGroup@'
// bin: pc
// va: 0x005E1BB0
// what: CollisionBehaviourTypeGroup: Does nothing (an empty function, e.g. a base-class default).
// how: twin
// unit: byte twin of xb 0x002A9290 (CollisionBehaviourTypeGroup::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// CollisionBehaviourTypeGroup::vfunc_10 (0x002A9290, 1 bytes)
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
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
};

void CollisionBehaviourTypeGroup::vfunc_10()
{
}
