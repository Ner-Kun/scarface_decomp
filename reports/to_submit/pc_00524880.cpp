// verify: python portal/verify.py reports/to_submit/pc_00524880.cpp --va 0x00524880 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAITask_ReactToStaggeredStim@@@@|vfunc_01@?$ConcreteClassRep@VAITask_ReactToStaggeredStim@@@|vfunc_01@?$ConcreteClassRep@UAITask_ReactToStaggeredStim@@@'
// bin: pc
// va: 0x00524880
// what: Creates a new AITask_ReactToStaggeredStim for the class system: allocates 80 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x0011AF00 (ConcreteClassRep<AITask_ReactToStaggeredStim>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<AITask_ReactToStaggeredStim>::vfunc_01 (0x0011AF00, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00512810(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AITask_ReactToStaggeredStim;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AITask_ReactToStaggeredStim>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(80, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00512810(0, m_Field28);
    }
    return 0;
}
