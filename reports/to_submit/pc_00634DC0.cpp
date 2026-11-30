// verify: python portal/verify.py reports/to_submit/pc_00634DC0.cpp --va 0x00634DC0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VAirplaneObject@@@@|vfunc_01@?$ConcreteClassRep@VAirplaneObject@@@|vfunc_01@?$ConcreteClassRep@UAirplaneObject@@@'
// bin: pc
// va: 0x00634DC0
// what: Creates a new AirplaneObject for the class system: allocates 236 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00215C80 (ConcreteClassRep<AirplaneObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<EffectsObject>::vfunc_01 (0x001D27E0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AirplaneObject>::vfunc_01 (0x00215C80, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006323A0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class AirplaneObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AirplaneObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(236, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_006323A0(0, m_Field28);
    }
    return 0;
}
