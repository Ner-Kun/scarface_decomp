// verify: python portal/verify.py reports/to_submit/pc_00558240.cpp --va 0x00558240 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VBoatAIBehaviour@@@@|vfunc_01@?$ConcreteClassRep@VBoatAIBehaviour@@@|vfunc_01@?$ConcreteClassRep@UBoatAIBehaviour@@@'
// bin: pc
// va: 0x00558240
// what: Creates a new BoatAIBehaviour for the class system: allocates 332 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x00149BD0 (ConcreteClassRep<BoatAIBehaviour>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<BoatAIBehaviour>::vfunc_01 (0x00149BD0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005482E0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class BoatAIBehaviour;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<BoatAIBehaviour>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(332, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005482E0(0, m_Field28);
    }
    return 0;
}
