// verify: python portal/verify.py reports/to_submit/pc_006310D0.cpp --va 0x006310D0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VTimerObject@@@@|vfunc_01@?$ConcreteClassRep@VTimerObject@@@|vfunc_01@?$ConcreteClassRep@UTimerObject@@@'
// bin: pc
// va: 0x006310D0
// what: Creates a new TimerObject for the class system: allocates 48 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00212610 (ConcreteClassRep<TimerObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<GameSetObject>::vfunc_01 (0x0002D730), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<TimerObject>::vfunc_01 (0x00212610, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00631130(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class TimerObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<TimerObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(48, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00631130(0, m_Field28);
    }
    return 0;
}
