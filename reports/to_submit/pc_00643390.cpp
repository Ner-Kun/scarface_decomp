// verify: python portal/verify.py reports/to_submit/pc_00643390.cpp --va 0x00643390 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGroundObject@@@@|vfunc_01@?$ConcreteClassRep@VGroundObject@@@|vfunc_01@?$ConcreteClassRep@UGroundObject@@@'
// bin: pc
// va: 0x00643390
// what: Creates a new GroundObject for the class system: allocates 184 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00189730 (ConcreteClassRep<GroundObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<GroundObject>::vfunc_01 (0x00189730, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00642EB0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class GroundObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<GroundObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(184, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00642EB0(0, m_Field28);
    }
    return 0;
}
