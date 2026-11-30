// verify: python portal/verify.py reports/to_submit/pc_00523F50.cpp --va 0x00523F50 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAITask_ChallengeTony@@@@|vfunc_01@?$ConcreteClassRep@VAITask_ChallengeTony@@@|vfunc_01@?$ConcreteClassRep@UAITask_ChallengeTony@@@'
// bin: pc
// va: 0x00523F50
// what: Creates a new AITask_ChallengeTony for the class system: allocates 84 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x0011ABF0 (ConcreteClassRep<AITask_ChallengeTony>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<SaveGameObject>::vfunc_01 (0x000CA0A0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AITask_ChallengeTony>::vfunc_01 (0x0011ABF0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0050E4A0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AITask_ChallengeTony;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AITask_ChallengeTony>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(84, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0050E4A0(0, m_Field28);
    }
    return 0;
}
