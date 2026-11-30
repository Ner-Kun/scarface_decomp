// verify: python portal/verify.py reports/to_submit/pc_005256E0.cpp --va 0x005256E0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAITask_WaitWhenTonyIsNear@@@@|vfunc_01@?$ConcreteClassRep@VAITask_WaitWhenTonyIsNear@@@|vfunc_01@?$ConcreteClassRep@UAITask_WaitWhenTonyIsNear@@@'
// bin: pc
// va: 0x005256E0
// what: Creates a new AITask_WaitWhenTonyIsNear for the class system: allocates 88 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x0011B480 (ConcreteClassRep<AITask_WaitWhenTonyIsNear>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AITask_InVehicle>::vfunc_01 (0x0011B340), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AITask_WaitWhenTonyIsNear>::vfunc_01 (0x0011B480, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00517850(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AITask_WaitWhenTonyIsNear;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AITask_WaitWhenTonyIsNear>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(88, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00517850(0, m_Field28);
    }
    return 0;
}
