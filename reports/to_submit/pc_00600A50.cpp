// verify: python portal/verify.py reports/to_submit/pc_00600A50.cpp --va 0x00600A50 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGangNestSpawnObject@@@@|vfunc_01@?$ConcreteClassRep@VGangNestSpawnObject@@@|vfunc_01@?$ConcreteClassRep@UGangNestSpawnObject@@@'
// bin: pc
// va: 0x00600A50
// what: Creates a new GangNestSpawnObject for the class system: allocates 100 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001E7390 (ConcreteClassRep<GangNestSpawnObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<AttractPointTemplate>::vfunc_01 (0x0011AE30), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GangNestSpawnObject>::vfunc_01 (0x001E7390, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005F8E70(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class GangNestSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<GangNestSpawnObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(100, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005F8E70(0, m_Field28);
    }
    return 0;
}
