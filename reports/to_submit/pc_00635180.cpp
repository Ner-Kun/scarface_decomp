// verify: python portal/verify.py reports/to_submit/pc_00635180.cpp --va 0x00635180 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VHelicopterObject@@@@|vfunc_01@?$ConcreteClassRep@VHelicopterObject@@@|vfunc_01@?$ConcreteClassRep@UHelicopterObject@@@'
// bin: pc
// va: 0x00635180
// what: Creates a new HelicopterObject for the class system: allocates 236 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00215E90 (ConcreteClassRep<HelicopterObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<EffectsObject>::vfunc_01 (0x001D27E0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<HelicopterObject>::vfunc_01 (0x00215E90, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00634810(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class HelicopterObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<HelicopterObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(236, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00634810(0, m_Field28);
    }
    return 0;
}
