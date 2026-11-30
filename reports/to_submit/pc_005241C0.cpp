// verify: python portal/verify.py reports/to_submit/pc_005241C0.cpp --va 0x005241C0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAITask_FleeWhenOutGunned@@@@|vfunc_01@?$ConcreteClassRep@VAITask_FleeWhenOutGunned@@@|vfunc_01@?$ConcreteClassRep@UAITask_FleeWhenOutGunned@@@'
// bin: pc
// va: 0x005241C0
// what: Creates a new AITask_FleeWhenOutGunned for the class system: allocates 324 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x0011ACE0 (ConcreteClassRep<AITask_FleeWhenOutGunned>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<AITask_FleeWhenOutGunned>::vfunc_01 (0x0011ACE0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0050FE20(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AITask_FleeWhenOutGunned;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AITask_FleeWhenOutGunned>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(324, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0050FE20(0, m_Field28);
    }
    return 0;
}
