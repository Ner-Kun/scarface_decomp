// verify: python portal/verify.py reports/to_submit/pc_006013E0.cpp --va 0x006013E0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VPersistentSpawnObject@@@@|vfunc_01@?$ConcreteClassRep@VPersistentSpawnObject@@@|vfunc_01@?$ConcreteClassRep@UPersistentSpawnObject@@@'
// bin: pc
// va: 0x006013E0
// what: Creates a new PersistentSpawnObject for the class system: allocates 520 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001E77A0 (ConcreteClassRep<PersistentSpawnObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<PersistentSpawnObject>::vfunc_01 (0x001E77A0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005FC840(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class PersistentSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<PersistentSpawnObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(520, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005FC840(0, m_Field28);
    }
    return 0;
}
